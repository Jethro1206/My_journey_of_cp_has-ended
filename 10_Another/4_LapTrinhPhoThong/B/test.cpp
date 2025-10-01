#include <bits/stdc++.h>
using namespace std;
long long n,k,a[1000009],sumA=0,d1=0,d2=0,dg=0,t=0,l=0;
map<long long, long long>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("ZONING.INP","r",stdin);
    freopen("ZONING.OUT","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>k;
        l = 0; sumA = 0; M.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sumA+=a[i];
             if(M[sumA-k]||sumA-k==0){
                l++;
            }
            M[sumA] = i;
        }
        if(l==0){
            cout<<"HUHU"<<'\n';
            continue;
        }
        cout<<l<<'\n';
    }

}
