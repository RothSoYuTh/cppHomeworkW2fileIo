#include <iostream>
using namespace std;

double Average(int A[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += A[i];
    }
    return (double)sum / size;
}

int main() {
    int Array[5] = {1, 2, 3, 4, 5};

    double Avg = Average(Array, 5);

    cout << "Average is: " << Avg << endl;

    return 0;
}
