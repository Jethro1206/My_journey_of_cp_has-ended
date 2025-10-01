#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,a[N],s=0,minn=LLONG_MAX,s1,s2,p;
 
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("maxflip.inp","r",stdin);
    //freopen("maxflip.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
    }
    for(int i=2;i<=n;i++){
        s = a[i]+a[i-1];
        if(s<minn){
            minn = s;
            s1 = i;
            s2 = i-1;
        }

    }
    for(int i=1;i<=n;i++){
        if(i==s1||i==s2){
            a[i] = -a[i];
        }
        p+=a[i];
    }
    cout<<p;


}