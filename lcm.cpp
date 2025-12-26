#include<bits/stdc++.h>


#include<iostream>




using namespace std ;




long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(long long a, long long b) {
    return(    a / gcd(a, b)        ) * b;   // divide first (overflow-safe)
}

long long lcm_of_array(const vector<long long>& a) {
    long long ans = a[0];
    for (int i = 1; i < a.size(); i++) {
        ans = lcm(ans, a[i]);
    }
    return ans;
}





int main ( )
{
    return 0 ;
}