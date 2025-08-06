/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main() {
    int k2;//no of digits of2
    int k3;//no of digits of3
    int k5;//no of digits of5
    int k6;//no of digits of6
    int x=0;
    int y=0;
    int z;
    int p;
    int result;

    cout << "enter k2:\n";
    cin >> k2;
    cout << "enter k3:\n";
    cin >> k3;
    cout << "enter k5:\n";
    cin >> k5;
    cout << "enter k6:\n";
    cin >> k6;

    z = k2;  
    if (z > k5) {
        z = k5;
    }
    else if (z > k6) {
        z = k6;
    }
   

    p = (k2-2);  
    if (p > k3) {
        p= k3;}
    

    for (int i = 0; i < z; i++) {
        x +=256;
        
    }
    for (int j = 0; j < p; j++) {
       
        y +=32;
    }
  
    result=x+y;
    cout<< result;
    return 0;}