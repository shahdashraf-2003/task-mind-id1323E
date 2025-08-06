/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cmath> 
using namespace std;

int main()
{
    int rows; 
    int colums;
    int sum1=0;
    int sum2=0;
    int diff;
    
    cout << "Enter number for rows and columns of matrix:\n";
    cin>>rows;
    cin>>colums;
    
    int matrix[rows][colums]; 
    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colums; j++) {
            cin >> matrix[i][j];
        }
    }
    
    if (rows == colums) {
        for (int i = 0; i < rows; i++) {
            sum1 += matrix[i][i];
            sum2 += matrix[i][colums - 1 - i];
        }
        
        diff=abs(sum1-sum2);
        cout<< "the absolute difference equal "<<diff;
    } 
        
    
    
    return 0;
}