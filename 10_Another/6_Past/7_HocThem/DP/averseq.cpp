#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],t=0,minn[1000009],s[1000009],k,gmax = 0;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    cin>>n>>k;
    minn[0] = 0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]-=k;
        s[i] = s[i-1] + a[i];
        minn[i] = min(minn[i-1],s[i]);
    }
  /* for(int i=1;i<=n;i++){
        cout<<minn[i]<<" ";
    }
    cout<<'\n';
    for(int i=1;i<=n;i++){
        cout<<s[i]<<" ";
    }
    cout<<'\n';*/
    for(int i=1;i<=n;i++){
        t = lower_bound(minn,minn+i+1,s[i],greater<long long>()) - minn;
        gmax = max(i-t,gmax);


    }
    cout<<gmax;


}