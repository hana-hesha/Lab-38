//File Name:  38
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to store elements in an array and print it
//Date: 8/5


#include <iostream>
using namespace std;

int main() {
    int array[10];


    cout << "Input 10 elements in the array"<<endl;
    for (int i = 0; i < 10; i++) {
 
        cout << "element - " << i << " : ";
        cin >> array[i];
    }

    cout << "Elements in the array are: "<<endl;
    for (int i = 0; i < 10; i++) {
        cout << "element - " << i << " : " << array[i] << endl;
    }

    return 0;
}
