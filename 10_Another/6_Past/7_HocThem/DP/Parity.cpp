#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],t=0,d[N],l=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Parity.inp","r",stdin);
    //freopen("Parity.out","w",stdout);
    cin>>n;
    d[n]++;
    fo(i,1,n){
        cin>>a[i];
        if(a[i]%2!=0){
            t++;
        }else{
            t--;
        }
        d[t+n]++;
    }
    for(int i=0;i<=n*2;i++){
        l+=(d[i]*(d[i]-1))/2;
    }
    cout<<l;

/* 1 2 3 4 6
0  1 0 1 0 -1

*/
}