#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],max1[1000009],max2[1000009],gmin[1000009],gmax = LLONG_MIN;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;

    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        if(a[i]>max1[i-1]){
            max1[i] = a[i];
        }else{
            max1[i] = max1[i-1];
        }
    }
    max2[2] = min(a[1],a[2]);
    for(int i=3;i<=n;i++){
        if(a[i]!=max1[i]){
            max2[i] = max(max2[i-1],a[i]);
        }
        if(max1[i]>max1[i-1]){ ;
            max2[i] = max1[i-1];
        }else{
            max2[i] = max(max2[i-1],a[i]); 
        }
    }

    for(int i=n;i>=1;i--){
        gmin[i] = min(gmin[i+1],a[i]);
    }
    for(int i=1;i<=n;i++){
        if(max1[i]+max2[i]-gmin[i]>gmax){
            gmax = max1[i]+max2[i]-gmin[i];
        }
    }
    cout<<gmax;
    
    

    
}