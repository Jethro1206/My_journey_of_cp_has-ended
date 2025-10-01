#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n,k,l,a[N],b[N],res=0,d=0,V[N],len=0;
struct pt{
    ll a,b,c;
};
pt s[N];
bool cmp(pt U,pt V){
    return(U.c>V.c||(U.c==V.c&&U.b<V.b));
}

void solve(){
    a[n+1] = l;
    b[0] = 1;
    for(int i=2;i<=n+1;i++){
        s[++d].a = (a[i]-a[i-1])*b[i-2];
        s[d].b = i-1;
        s[d].c = (a[i]-a[i-1])*b[i-1]-s[d].a;
    }

    sort(s+1,s+d+1,cmp);
   for(int i=1;i<=d;i++){
        V[++len] = s[i].b;
   }   
   ll o=0,i=1;
   while(i<=n){
        if(V[i]!=1&&s[i].c>0){
        b[V[i]] = b[V[i]-1];
        cout<<V[i]<<'\n';
       o++;
        
        }
        i++;
        if(o==k) break;

   }
    for(int i=1;i<=d;i++){
        cout<<s[i].b<<" "<<s[i].c<<'\n';
    }
    fo(i,1,n){
        cout<<V[i]<<" ";
    }
    cout<<'\n';
    fo(i,1,n){
        cout<<b[i]<<" ";
    }
    cout<<'\n';
   for(int i=2;i<=n+1;i++){
        res+=(a[i]-a[i-1])*b[i-1];
   }
   cout<<res;
}
//0 1 2 3
// 4-1
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-1.inp","r",stdin);
    //freopen("B-1.out","w",stdout);
    cin>>n>>l>>k;
    fo(i,1,n){
        cin>>a[i];
    }
    fo(i,1,n){
        cin>>b[i];
    }
    solve();
}
//(a[j]-a[i])*b[i] minn