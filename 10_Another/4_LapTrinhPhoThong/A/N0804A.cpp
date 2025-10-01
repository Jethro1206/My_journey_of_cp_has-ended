#include <bits/stdc++.h>
using namespace std;
long long a[1008];
long long n,k,d=0;
long long lcm(long long a,long long b){
    long long x = (a*b)/(__gcd(a,b)) ;
    return x;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n;j++){
            if((lcm(a[i],a[j])<=k)){
                d++;
            }
        }
    }
    cout<<d;

}