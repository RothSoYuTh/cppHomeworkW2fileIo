#include <iostream>
using namespace std;

int minFunction(int arr[], int size){
    int min = arr[0];
    for (int i=1;i<size;i++){
        if ( arr[i] <= min){
            min = arr[i];
        }
    }

    return min;
}

int maxFunction(int arr[], int size){
    int max = arr[0];
    for ( int i=1; i<size;i++){
        if( arr[i] >= max){
            max = arr[i];
        }
    }

    return max;
}
int main(){

    int array[5] = {1,2,3,4,5};
    int size = sizeof(array)/sizeof(array[0]);
    cout << "Min number of all numbers:"<<minFunction(array,size)<< endl;
    cout << "Max number of all numbers: " <<maxFunction(array,size);

    return 0;
}