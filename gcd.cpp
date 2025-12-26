
#include<iostream>
#include<vector>
#include<algorithm>

 
using namespace std;
 
 

// gcd.cpp


// C:\Users\ABHISHEK\Downloads\IF_DSA_VS_CP\900ratedalgorithms\gcd.cpp


int gcd ( int a, int b )
{
 
    if ( b == 0)
    {
        return a ;
    }

    return gcd ( b , a   % b ) ; 

}

int main ()

{

cout << gcd ( 10 , 20 );


return 0;


}






