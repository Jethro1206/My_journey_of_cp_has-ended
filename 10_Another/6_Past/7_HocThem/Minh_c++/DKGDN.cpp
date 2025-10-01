#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll a[N],n,l=1,r=1,s1,s2,maxx = LLONG_MIN;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DKGDN.inp","r",stdin);
   //freopen("DKGDN.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
    }
    a[n+1] = LLONG_MIN;
    fo(i,2,n+1){
        if(a[i]>=a[i-1]){
            r++;
        }else{
            if(r-l+1>maxx){
                maxx=  r-l+1;
                s1 = l;
                s2 = r;
            }
            l=i;
            r=i;
        }

    }
    cout<<s1<<" "<<s2-s1+1;
}