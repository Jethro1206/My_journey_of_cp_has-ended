#include <bits/stdc++.h>
using namespace std;
long long n,k,a[1000009],s,d=0;
unordered_map<long long, long long>M;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("bai13.INP","r",stdin);
   freopen("bai13.OUT","w",stdout);
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    M[0] = 1;
    for(int i=1;i<=n;i++){
        s+=a[i];
        if(M[s-k]){
            d+=M[s-k];
        }
        M[s]++;
    }
    cout<<d;

}
