#include <iostream>
using namespace std;

int main(){

    string firstName, lastName;
    cout << "Enter first name: ";
    getline(cin,firstName);
    cout << "Enter last name: ";
    getline(cin,lastName);

    string fullName = ""; 
    fullName = firstName.append(lastName);
    // TODO: concatenate firstName and lastName
    cout << "Full name: "<<fullName<< endl; 
    // TODO: print full name
    cout << "Name length: "<< fullName.length() << endl;

    return 0;
}