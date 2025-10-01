#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,a[N],k,s[N],maxx = LLONG_MIN,minn[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("subseq.inp","r",stdin);
    //freopen("subseq.out","w",stdout);
    cin>>n>>k;
    fo(i,1,n){
        cin>>a[i];
    }
    minn[0] = 0;
    fo(i,1,n){
        s[i] = s[i-1] + a[i];
        if(s[i]<minn[i-1]){
            minn[i] = s[i];
        }else{
            minn[i] = minn[i-1];
        }
        maxx = max(s[i]-minn[i-k],maxx);
    }
    cout<<maxx;



/*-20 90 -30 -20 80 -70 -60 125
  -20 70  40  20 100 30 -30 95

 



  
*/
}