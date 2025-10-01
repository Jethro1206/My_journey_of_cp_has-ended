#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,k,a[N],s=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("EXPRESS.inp","r",stdin);
    //freopen("EXPRESS.out","w",stdout);
    cin>>n>>k;
    fo(i,1,n){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    fo(i,1,k) s-=a[i];
    fo(i,k+1,n) s+=a[i];
    cout<<s;
}