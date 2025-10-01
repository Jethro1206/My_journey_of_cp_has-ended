#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,gmax = -1,M[1000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]]++;
        gmax = max(gmax,M[a[i]]);
    }
    cout<<gmax;
}