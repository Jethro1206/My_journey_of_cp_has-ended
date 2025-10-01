#include <bits/stdc++.h>
using namespace std;
long long n,p,t,gmax=LLONG_MIN,maxxvt[1000009];
struct pt{
   long long gt,vt;
};
pt a[1000009];
bool cmp(pt U, pt V){
    return(U.gt<V.gt||(U.gt==V.gt&&U.vt<V.vt));
}
long long b[1000009];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 //freopen("jump.INP","r",stdin);
 //freopen("jump.OUT","w",stdout);
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i].gt;
        a[i].vt = i;
        b[i] = a[i].gt;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1);
    maxxvt[n+1] = LLONG_MIN;
    for(int i=n;i>=1;i--){
        maxxvt[i] = max(maxxvt[i+1],a[i].vt);
    }
    for(int i=1;i<=n;i++){
        t = lower_bound(b+1,b+n+1,(p+a[i].gt)) - b;
        if(t<=n){
            cout<<maxxvt[t]<<" "<<a[i].vt<<'\n';
        }
    }
    cout<<gmax;
    /*
2 3 4 4 6 7
4 2 1 6 5 3*/
}