
#include <bits/stdc++.h>
using namespace std;

const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

struct pt{
    ll gt,vt;
};
pt a[N],b[N];
ll n,m,d,d1,t,maxx;
bool cmp(pt U, pt V){
    return(U.gt<V.gt||(U.gt==V.gt&&U.vt<V.vt));
}
char l;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("Interval.inp","r",stdin);
    freopen("Interval.out","w",stdout);
    cin>>n;
    fo(i,1,n*2){
        cin>>l>>m;
        if(l=='B'){
            ++d;
            a[d].gt = m;
            a[d].vt = i;
        }else if(l=='W'){
            ++d1;
            b[d1].gt = m;
            b[d1].vt=  i;
        }
    }
    sort(a+1,a+d+1,cmp);
    sort(b+1,b+d1+1,cmp);
    fo(i,1,n){
        maxx+= abs(a[i].gt-b[i].gt);

    }
    cout<<maxx<<'\n';
    fo(i,1,n){
        cout<<a[i].vt<<" "<<b[i].vt<<'\n';
    }

    /* 1 3 5 8
       2 6 7 9
    */




}
