#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 9;
long long a[N],n,s[N],minn[N],c,gmax,dau,cuoi,l=0;

int main(){
    cin>>n;
    minn[0] = 0;
    s[0] = 0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i] = s[i-1]+ a[i];
        minn[i] = min(minn[i-1],s[i]);
    }
    gmax = 0;
     for(int i=1;i<=n;i++){
        c  = lower_bound(minn+1,minn+n+1,s[i],greater<long long>())-minn;
        if (s[i]>minn[0]) c = 0;
        if(i-c>gmax){
            gmax = i-c;
            dau = c;
            cuoi = i;

        }
    }
    if(gmax==0){
        cout<<-1;
        return 0;
    }
    cout<<gmax;    

}
