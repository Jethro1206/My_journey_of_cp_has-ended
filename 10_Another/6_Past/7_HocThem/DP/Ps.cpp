#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n ,a[N],minn[N],s[N],l,s1,s2,maxx;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Ps.inp","r",stdin);
    //freopen("Ps.out","w",stdout);
    cin>>n;
    minn[0] = 0;
    fo(i,1,n){
        cin>>a[i];
        s[i] = s[i-1]+a[i];
        minn[i] = min(minn[i-1],s[i]);
    }
    fo(i,1,n){
        l = upper_bound(minn,minn+i,s[i],greater<long long>()) - minn;
        if(i-l>maxx){
            maxx = i-l;
            s1 = l+1;
            s2 = i;
        }
        
    }
    cout<<s1<<" "<<s2;
    
}