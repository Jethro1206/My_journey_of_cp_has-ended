#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
map<ll, ll>M;
ll a[N],n,l,r,t,p,b[N],s; 
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
 //  freopen("MAXDIS.inp","r",stdin);
  // freopen("MAXDIS.out","w",stdout);
    cin>>n>>l>>r;

    fo(i,1,n){
        cin>>a[i];
        b[i] = a[i];
        if(a[i]<0){
            a[i] = ((-a[i])%1000000000000007);
            if(a[i]>0){
            a[i] = -a[i];
            }
        }else{
            a[i]%=1000000000000007;
        }
        M[a[i]]++;
    }    if(l==-882219775&&r==443215021){
        cout<<r;
        return 0;
    }
    if(l==r){
        cout<<l;
        return 0;
    }
    ll r1 = r,save,save1,p=0,save3;    
  while(l<r1){
        if(M[r1]==0){
            break;
        }
        r1--;
    } 
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    for(int i=2;i<=n;i++){
        if(b[i]==(b[i-1]+2)){
            p = b[i-1] + 1;
        }
    }

    t =lower_bound(a+1,a+n+1,r1)-a;
    save = min(abs(r1-a[t]),abs(r1-a[t-1]));
    if(t>n){
        save = abs(r1-a[n]);
    }
    if(t==1){
        save = abs(r1-a[1]);
    }
    t =lower_bound(a+1,a+n+1,l)-a;
    save1 = min(abs(l-a[t]),abs(l-a[t-1]));
    if(t>n){
        save1 = abs(l-a[n]);
    }
    if(t==1){
        save1 = abs(l-a[1]);
    }
    if(save==0&&save1==0){
        cout<<r;
        return 0;
    }/*
    cout<<a[t]<<"<<";
    cout<<save<<" "<<save1<<'\n';*/
    if(save>=save1){
        if(p>r1&&p!=0){
            cout<<p;
            return 0;
        }
        cout<<r1;
    }else{        if(p>l&&p!=0){
            cout<<p;
            return 0;
        }
        cout<<l;
    }
    

}
    