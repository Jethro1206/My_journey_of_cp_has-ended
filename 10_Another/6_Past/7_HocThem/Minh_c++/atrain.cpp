#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 struct pt{
    long long a,b;
 };
 pt a[1000009];
 bool cmp(pt U, pt V){
    return(U.a<V.a||(U.a==V.a&&U.b<V.b));
 }
 ll n,maxx = LLONG_MIN,s=0;

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("atrain.inp","r",stdin);
    freopen("atrain.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i].a>>a[i].b;
    }
    fo(i,1,n){
                s-=a[i].a;
        s+=a[i].b;
        maxx=  max(maxx,s);
    }
    cout<<maxx;
}
