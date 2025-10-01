#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,l;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>l;
    cout<<upper_bound(a+1,a+n+1,l,greater<int>())-a;


}