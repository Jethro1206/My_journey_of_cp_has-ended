#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long 
const long long R = 1e9+7;
const long long N = 1e6+9;
ll n, k, m;
int main()
{
    cin>>n>>k; m = k%n;
    while(m != 0 || m+n < k){
        m = k%n;
        if(m == 0){
            cout<<n;
            return 0;
        }
        if(m+n == k){
            cout<<0;
            return 0;
        }
        else{
            k = m+n;
            n = m;
        }
    }
    cout<<m;
    //1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18
    //                  n                    k
            
}