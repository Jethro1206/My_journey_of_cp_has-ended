#include <bits/stdc++.h>
using namespace std;
long long n,d=0,a[10000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            if(i!=j&&(__gcd(a[i],a[j])>1)){
                d++;
            }
        }
    }
    cout<<d;
    
}