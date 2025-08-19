#include <iostream>
using namespace std;

int main() {
    int Array[5] = {1, 2, 3, 4, 5};

    cout << "Before: " << endl;
    for (int i=0; i<5; i++){
        cout << Array[i] << " ";
    }

    cout << endl;
    
    int *ptr = &Array[0];
    *ptr = *ptr + 10;
   
    cout << "After: " << endl;
    for (int i=0; i<5; i++){
        cout << Array[i] << " ";
    }

    
 return 0;
}
