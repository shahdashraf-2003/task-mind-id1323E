/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main()
{
    int s; // start point
    int t; // end point
    int a; // position of apple tree
    int b; // position of orange tree
    int m ; // num of apples 
    int n ; // num of oranges 
    
    int applescount=0;
    int orangescount=0;

    cin >> s >> t;
    cin >> a >> b;
    cin >> m >>n;
    
    int apples[m] ; 
    int oranges[n] ;
    
    for(int i = 0; i < m; i++) {
        cin >> apples[i];
    } 
    
    for(int i = 0; i < n; i++) {
        cin >> oranges[i];
    }
    
    
    

    for(int i = 0; i < 3; i++) 
    {   
        if(((apples[i] + a) >= s) && ((apples[i] + a) <= t))
        {
            applescount += 1;
        }
    }
    
    for(int j = 0; j < 2; j++) 
    {   
        if(((oranges[j] + b) >= s) && ((oranges[j] + b) <= t))
        {
            orangescount += 1;
        }
    }
    
    cout << applescount << endl;
    cout << orangescount << endl;
    
    return 0;
}