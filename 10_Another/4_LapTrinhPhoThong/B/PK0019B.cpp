#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,s[1000009],sum=0;
map<long long, long long>M;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i] = s[i-1 ] + a[i];
    }
    for(int i=1;i<=n;i++){
        sum+= a[i] * (s[n]-s[i]);
    }
    cout<<sum;
}
