#include <bits/stdc++.h>
using namespace std;
struct pt{
    long long vt,gt;
};
pt v[1000009];
bool cmp(pt U, pt V){
    return(U.gt<V.gt||(U.gt==V.gt&&U.vt<V.vt));
}
long long n,m,a[1000009],s=0,l[1000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("thamquan.INP","r",stdin);
    freopen("thamquan.OUT","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=m;i++){
        cin>>v[i].gt;
        v[i].vt = i;
    }
    sort(a+1,a+n+1,greater<int>());
    sort(v+1,v+m+1,cmp);
    for(int i=1;i<=n;i++){
        s+=a[i]*v[i].gt;
    }
    cout<<s<<'\n';
    for(int i=1;i<=n;i++){
        l[i] = v[i].vt;
    }
    sort(l+1,l+n+1);
    for(int i=1;i<=n;i++){
        cout<<l[i]<<'\n';
    }
//
}