#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],s=0,gmax = LLONG_MIN,m;
int check(long long o){
    long long k=0,d=0;
    for(int i=1;i<=n;i++){
        if(k+a[i]<=o){
            k+=a[i];
        }else{
            d++;
            k = a[i];
        }
    }//6 5 4 8 9
    return d+1;
}
int  find(){
    int l =gmax,r = s,mid,p,l1;
    while(l<=r){
      int  mid  = (l+r)/2;
     if(check(mid)>m) l= mid+1;
      else if(check(mid)<m){
        r =mid-1;
      }else{
        return mid;
      }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    //freopen("eggs.INP","r",stdin);
    //freopen("eggs.OUT","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        gmax = max(gmax,a[i]);
        s+=a[i];
    }
    

    int t = find(),l;
    for(int i=t;i>=1;i--){
        if(check(i)==3){
            l = i;
        }
    }
    cout<<l;

}
//6 5 4 8 9 