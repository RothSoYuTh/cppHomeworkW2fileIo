#include <iostream>
#include<fstream>
using namespace std;

double  total( double prices[],int size){
    double sum = 0;
  for (int i=0;i<size;i++){
    sum += prices[i];
  }
  return sum;
}

int main() {
    const int max = 3;
    string productName[max];
    double prices[max];

    for ( int i = 0; i<max; i++){
        cout << "Product"<<i+1<<": ";
        cin >> productName[i];
        cout << "Price"<<i+1<<": ";
        cin >> prices[i];
        cout << endl;
    }

    double totalPrice =(double) total(prices,max);
    cout << "Total prices is: "<< totalPrice << endl;

    double *ptr = &prices[0];
    *(ptr +1) += 5;

     totalPrice = total(prices,max);
    cout << "Total prices after +5:  "<< totalPrice << endl;


    cout << "Write to file:" << endl;
    ofstream fileSaving("product.txt" ,ios::out);

    if(fileSaving){
        for (int i=0;i<max;i++){
            fileSaving<< productName[i] <<"-"<< prices[i]<<endl;
         }
        fileSaving << "Total prices is: "<< totalPrice << endl;
        fileSaving.close();
      }else {
        cout << "Error file for writing.\n";
      }



      cout << "Read from file: "<< endl;
      ifstream fileReading("product.txt");
      if (fileReading){
        string line;
        while(getline(fileReading,line)){
            cout << line << endl;
        }
        fileReading.close();
      }else {
        cout << " Error file for reading./n";
      }


    
 return 0;
}
