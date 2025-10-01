#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],max1[1000009],gmin[1000009],gmax = LLONG_MIN;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    max1[0] = LLONG_MIN;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=n;i>=1;i--){
        max1[i] = max(max1[i+1],a[i]);
    }
    for(int i=1;i<=n;i++){
        gmin[i] = min(a[i],gmin[i+1]);  
    }
    for(int i=1;i<=n;i++){
        
        if((max1[i] - gmin[i])>gmax){
            gmax = max1[i] - gmin[i];
        }
    }
    cout<<gmax;




}