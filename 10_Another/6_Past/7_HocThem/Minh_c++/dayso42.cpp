#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],k,gmax=LLONG_MIN,gmin=LLONG_MAX,d=0,l[1000009],r[1000009],t=0,gmax2=LLONG_MIN,dau,cuoi,minn2=LLONG_MAX,maxx2=LLONG_MIN;
map<long long, long long>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
  // freopen("dayso42.INP","r",stdin);
  //  freopen("dayso42.OUT","w",stdout);
    cin>>n>>k;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        if(M[a[i]]==0){
            d++;
            M[a[i]]++;
        }
        gmax= max(a[i],gmax);
        gmin = min(a[i],gmin);
    }
    cout<<gmin<<" "<<gmax<<'\n';  
    memset(l,-1,sizeof(l));
    memset(r,-1,sizeof(r));
    l[n] = 0;
    cout<<d<<'\n';
    for(int i=1;i<=n;i++){
        if(a[i]%2!=0){
            t++;

        }
        if(a[i]%2==0){
            t--;
        }
        if(l[t+n]==-1){
            l[t+n] = i;
        }
        r[t+n] = i;
        minn2 = min(t,minn2);
        maxx2=max(maxx2,t);
    }
    for(int i=minn2;i<=maxx2;i++){

        if((r[i+n]-l[i+n])>gmax2){
            gmax2 = r[i+n]-l[i+n];
            dau = l[i+n] + 1;
            cuoi = r[i+n];
        }

    }
    cout<<dau<<" "<<cuoi<<'\n';
    sort(a+1,a+n+1);
    long long d1=1;
    for(int i=2;i<=n;i++){
        if(a[i]-a[i-1]>k) d1++;
    }
    cout<<d1;


}