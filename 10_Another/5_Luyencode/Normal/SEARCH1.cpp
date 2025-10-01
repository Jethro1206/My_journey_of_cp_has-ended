#include <bits/stdc++.h>
using namespace std;
long long a[109],b[109],n,gmax = LLONG_MIN;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i!=j&&(abs(a[i]-a[j])+abs(b[i]-b[j]))>gmax){
                gmax = abs(a[i]-a[j])+abs(b[i]-b[j]);
            }
        }
    }
    cout<<gmax;

}