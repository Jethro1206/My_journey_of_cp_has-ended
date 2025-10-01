#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],gmax = LLONG_MIN;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            if((a[i]*a[i] + a[j]*a[j])>gmax&&i!=j){
                gmax = a[i]*a[i] + a[j]*a[j];
            }
        }
    }
    cout<<gmax;

}