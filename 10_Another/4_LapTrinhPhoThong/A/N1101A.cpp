#include <bits/stdc++.h>
using namespace std;
long long n,gmin = 1;
int sqr(int x) {
    return x*x;
}
 
int pow(int a, int b) {
    if (b == 0) return 1;
    else
        if (b % 2 == 0)
            return sqr(pow(a, b/2))&1000000007;
        else
            return (a%1000000007 * (sqr(pow(a, b/2)))%1000000007)%1000000007;
}
int main(){
    cin>>n;
    cout<<pow(2,n);
}