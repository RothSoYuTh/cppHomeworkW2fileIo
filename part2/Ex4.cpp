#include <iostream>
#include<string>
using namespace std;

int main() {
    // string s1,s2,s3;

    // cout << "S1: ";
    // getline(cin,s1);
   
    // cout << "S2: ";
    // getline(cin,s2);
    
    // cout << "S3: ";
    // getline(cin,s3);

    // cout << "Sentence1: " << s1 <<"\nLength: " << s1.length() << endl; 
    // cout << "Sentence2: " << s2 <<"\nLength: " << s2.length() << endl; 
    // cout << "Sentence3: " << s3 <<"\nLength: " << s3.length() << endl; 



    string sentences[3];
    cout << "Enter three sentences: ";
    for(int i=0;i<3;i++){
        getline(cin,sentences[i]);
    }

    for(int i=0;i<3;i++){
        cout << "Sentence"<<i+1<<": "<<sentences[i]<< endl;
        cout << "Length:"<<sentences[i].length()<<endl;
    }


    return 0;
}
