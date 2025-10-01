#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],ld[10000009],lc[10000009],t=0,dd=0,dc=0,gmax = 0;
int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cin>>n;
    memset(ld,-1,sizeof(ld));
    memset(lc,-1,sizeof(lc));
    ld[n] = 0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]<0) t++;
        if(a[i]>0) t--;
        if(ld[t+n]==-1) ld[t+n]=i;
        lc[t+n] = i;

    }
    for(int i=-n;i<=n;i++){
        if(lc[i+n]-ld[i+n]>gmax){
            gmax = lc[i+n]-ld[i+n];
            dd = ld[i+n]+1;
            dc = lc[i+n];
        }
    }
    if(gmax == 0){
        cout<<0;
        return 0;
    }
    cout<<dd<<" "<<dc;






}
