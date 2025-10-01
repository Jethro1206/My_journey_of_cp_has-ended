#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,m,b[1000009];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        long long x;
        x = lower_bound(a+1,a+n+1,b[i]) - a;
        

    }
}
