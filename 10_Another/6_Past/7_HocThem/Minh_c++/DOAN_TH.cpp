#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],sum[1000009],minn[1000009],f[1000009],g1[1000009],g2[1000009],p,maxx = LLONG_MIN,kt = 0,s2=LLONG_MIN,s1=LLONG_MIN,l;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]>0) kt= 1;
        if(a[i]>s1){
            s1 = a[i];
            l = i;
        }
        p+=a[i];
    }
    if(kt==0){
        for(int i=1;i<=n;i++){
                if(l!=i){
                    s2  = max(s1+a[i],s2);
                }
        }
        cout<<s2;
        return 0;
    }
    minn[0] = 0;
    for(int i=1;i<=n;i++){
        sum[i] = sum[i-1] +a[i];
        if(sum[i]<minn[i-1]){
                minn[i] = sum[i];
        }else{
            minn[i] = minn[i-1];
        }
        g1[i] = max(g1[i-1],sum[i]-minn[i]);


    }/*
    cout<<p<<'\n';
    cout<<'\n';
    for(int i=1;i<=n;i++){
        cout<<minn[i]<<" ";
    }
    cout<<'\n';*/


    memset(minn,0,sizeof(minn));
    memset(sum,0,sizeof(sum));
    minn[n+1] = 0;
    for(int i=n;i>=1;i--){
            sum[i] = sum[i+1] + a[i];
        if(sum[i]<minn[i+1]){
                minn[i] = sum[i];
        }else{
            minn[i] = minn[i+1];
        }
        g2[i] = max(g2[i+1],sum[i]-minn[i]);


    }/*
  for(int i=1;i<=n;i++){
        cout<<minn[i]<<" ";
    }
    cout<<'\n';
    for(int i=1;i<=n;i++){
        cout<<g1[i]<<" ";
    }
    cout<<'\n';
    for(int i=1;i<=n;i++){
        cout<<g2[i]<<" ";
    }
    cout<<'\n';*/
    for(int i=n;i>=1;i--){
        maxx = max(maxx,g2[i]+g1[i-1]);
    }

    cout<<maxx;

/*
5
6 -3 6 -8 10
6 3 9 1 11

6
*/


}