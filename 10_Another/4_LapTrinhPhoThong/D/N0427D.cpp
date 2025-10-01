#include <bits/stdc++.h>
using namespace std;
long long f[50],n,k,c,s=0,d=1;
map<long long, long long>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    f[1] = 1;
    f[2] = 1;
    for(int i=3;i<=45;i++){
        f[i] = f[i-1] + f[i-2];
        M[f[i]] = i;
    }
    k = (lower_bound(f+1,f+45+1,n) -f);
    c = f[k-1];
    s = c;
    cout << c;
    for(int i=M[c]-1;i>=1;i--){
        if((s + f[i])<=n){
            s+=f[i];
            d++;
        }
    }
    cout<<d;


}