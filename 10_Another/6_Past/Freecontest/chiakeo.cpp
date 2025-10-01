#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
set<long long>s;
vector<long long>v;
stack<long long>st;
 
ll a[N],n,m,d=0,sumA;
unordered_map<long long, ll>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("chiakeo.inp","r",stdin);
    freopen("chiakeo.out","w",stdout);
    cin>>n>>m;
    if(n<=1000){
        fo(i,1,n){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                sumA+=a[j];
                if(sumA%m==0){
                    d++;
                }
            }
            sumA=0;
        }
        cout<<d;
    }else{
    fo(i,1,n){
        cin>>a[i];
        a[i]%=m;
    }
    M[0] = 1;
    for(int i=1;i<=n;i++){
            sumA+=a[i];

            if(M[sumA-m]){
                d+=M[sumA-m];
            }
            if(sumA==0){
                d+=M[sumA];
            }
            M[sumA]++;
        }
    cout<<d;}
}