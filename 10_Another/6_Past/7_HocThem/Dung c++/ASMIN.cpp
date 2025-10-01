#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
set<long long>s;
vector<long long>v;
stack<long long>st;

struct pt{
    ll gt,vt;
};
pt a[N],b[N];
ll n,c[N],minn = LLONG_MAX,s1,s2,m;
bool cmp(pt U, pt V){
    return (U.gt<V.gt|(U.gt==V.gt&&U.vt<V.vt));
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("ASMIN.inp","r",stdin);
    freopen("ASMIN.out","w",stdout);
    cin>>m>>n;
    fo(i,1,m){
        cin>>a[i].gt;
        a[i].vt = i;
    }    
    fo(i,1,n){
        cin>>b[i].gt;
        c[i] = b[i].gt;
        b[i].vt = i;
    }
    sort(b+1,b+n+1,cmp);
    sort(c+1,c+n+1);
    for(int i=1;i<=m;i++){
        if(a[i].gt<0){
            ll t = lower_bound(c+1,c+n+1,abs(a[i].gt))-c;
            if(t>n){
                if(abs(a[i].gt+c[n])<minn){
                minn = abs(a[i].gt+c[n]);
                s1 = a[i].vt;
                s2 = b[n].vt;
                continue;
                }
            }    
           if(abs(a[i].gt+c[t])<minn){
                minn = abs(a[i].gt+c[t]);
                s1 = a[i].vt;
                s2 = b[t].vt;
                }
            if(abs(a[i].gt+c[t-1])<minn&&t!=1){
                minn = abs(a[i].gt+c[t-1]);
                s1 = a[i].vt;
                s2 = b[t-1].vt;
                }
        }else{
            ll t = lower_bound(c+1,c+n+1,(-a[i].gt))-c;  
            if(t>n){
                if(abs(a[i].gt+c[n])<minn){
                minn = abs(a[i].gt+c[n]);
                s1 = a[i].vt;
                s2 = b[n].vt;
                continue;
                }
            }    
           if(abs(a[i].gt+c[t])<minn){
                minn = abs(a[i].gt+c[t]);
                s1 = a[i].vt;
                s2 = b[t].vt;
                }
            if(abs(a[i].gt+c[t-1])<minn&&t!=1){
                minn = abs(a[i].gt+c[t-1]);
                s1 = a[i].vt;
                s2 = b[t-1].vt;
                }

        }
    }
    cout<<s1<<" "<<s2;
    
}   