#include <iostream>
using namespace std;

int max(int a,int b) {
    
    return(a > b) ? a :b;
}

int main() {
   int a , b;
   cout << "Enter a number: ";
   cin >> a;
   cout << "Enter a number: ";
   cin >> b;

   int maxNum = max(a,b);
   cout <<"Largest number is: " <<maxNum <<".";

    return 0;
}
