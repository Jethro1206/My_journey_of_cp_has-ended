#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],maxx,d=1,maxx2,minn,b[N],p;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("HIGTIL.inp","r",stdin);
    //freopen("HIGTIL.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
    }
    sort(a+1,a+n+1,greater<long long>());
    minn = a[1];
    int i=2;
    while(minn>0){
        minn = min(a[i],minn-1);
        if(i>n) break;
        d++;
        i++;
    }
    cout<<d;


}
/*
5 2 2 1 
5 3 2 2 2 2

*/