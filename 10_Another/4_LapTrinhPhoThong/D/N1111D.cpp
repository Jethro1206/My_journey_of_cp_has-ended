#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
long long tinhmu(long long a, long long n){
    if(n==0) return 1;
    else{
        long long temp = tinhmu(a,n/2)%mod;
        if(n%2==0) return (temp*temp)%mod;
        else{
            return a*(temp*temp)%mod;
        }
    }
}
long long n,a;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>a>>n;
    cout<<tinhmu(a,n);


}

