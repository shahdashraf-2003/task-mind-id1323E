/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std ;
int main()
{   int volume=3;
    int drinks;
    int x=0; //x here is the percantage of orange 
    int y;//y here is the percent of other fruits
    int z;
    int m;
    double total;

    cout << "please enter number of the drinks:\n";
    cin >> drinks;
    z=volume*drinks;

    for(int i=1 ; i<=drinks ;i++)
    {  
        cout <<"enter percent of juice "<<   i <<endl;
        cin >> y;
       m=((x+=y))*volume;
    }
    
     total= (double)m/z;
    cout<< total ;

    return 0;
}

