#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],s=0,gmax = LLONG_MIN,m;
int check(long long o){
    long long d=1,s=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i]>o) return 0;
        if(s+a[i]>o){
            d++;
            s=a[i];
        }else{
            s+=a[i];
        }
    }
    if(d<=m) return 1;
    else{
        return 0;
    }
}
int  find(){
    int l =gmax,r = s,mid,p,l1;
    while(l<=r){
      int  mid  = (l+r)/2;
      if(check(mid)==1){
        l1 = mid;
        r = mid-1;
      }else{
        l = mid+1;
      }
    }
    return l1;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("egg.INP","r",stdin);
  freopen("egg.OUT","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        gmax = max(gmax,a[i]);
        s+=a[i];
    }
    
    cout<<find();

}
//6 5 4 8 9 