#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

 ll n,a[N],sum=0,d=0;
 unordered_map<ll ,ll>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Zerosum.inp","r",stdin);
    //freopen("Zerosum.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
    }
    //-6 -6 0 1 2 3 
    //-6 -12 -12 -11 -9 -6
    M[0] = 1;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(M[sum]){
            d+=M[sum];
        }
        M[sum]++;
    }
    cout<<d;
    
}