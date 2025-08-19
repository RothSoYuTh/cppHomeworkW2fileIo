#include <iostream>
#include <fstream>
using namespace std;

// Function to calculate average
double calculateAverage(int arr[], int size) {
    int sum = 0;
    double avg = 0;
    // TODO: Loop through array to calculate sum
     for(int i = 0; i<size; i++){
        sum += arr[i];
    }
    // sum += ...
    avg = sum / size;

    return avg; // TODO: return the correct average
}

int main() {
    string firstName, lastName;
    int scores[5];

    // Step 1: Get name
    cout << "Enter first name: ";
    getline(cin,firstName);
    // TODO: use getline() to read first name
    cout << "Enter last name: ";
    // TODO: use getline() to read last name
    getline(cin,lastName);

    // Step 2: Combine and display
    string fullName = ""; 
    fullName = firstName.append(lastName);
    // TODO: concatenate firstName and lastName
    cout << "Full name: "<<fullName<< endl; 
    // TODO: print full name
    cout << "Name length: "<< fullName.length() << endl;

    // TODO: print length

    // Step 3: Get scores
    cout << "\nEnter 5 scores: ";
    int size = sizeof(scores)/sizeof(scores[0]);
    for(int i = 0; i<size; i++){
        cin >> scores[i];
    }
    // TODO: loop to input scores

    // Step 4: Pointer example - change first score
    int* ptr = nullptr; 
    ptr = &scores[0];
    *ptr = *ptr + 1;
    // TODO: point to the first score
    // TODO: increase the first score using the pointer

    // Step 5: Calculate average
    double avg = 0; 
    avg = calculateAverage(scores,size);
    // TODO: call calculateAverage()
    cout << "Average score: "<<avg << endl; 
    // TODO: print average

    // Step 6: Save to file
    ofstream outFile("student.txt");

    if(!outFile){
    cout << "Error file for writing.";
    return 1;
    }
    // TODO: write full name, scores, and average to file
    outFile << "fullName:"<<fullName<< endl;
     outFile << "socres: ";
     for(int i = 0; i<size; i++){
        outFile << scores[i] << " ";
    }
    outFile<<endl;
    outFile <<"Average: "<<avg<<endl;
    outFile.close();

    // Step 7: Read from file
    ifstream inFile("student.txt");
    if(!inFile){
    cout << "Error file for reading.";
    return 1;
    }
    string line;
    cout << "\nReading from file:" << endl;
    while(getline(inFile,line)){
        cout << line << endl;
    }
    
    // TODO:  loop to read and print file content
    inFile.close();

    return 0;
}
