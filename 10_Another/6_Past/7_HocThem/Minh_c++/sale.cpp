#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],d,s=0,tru;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("sale.INP","r",stdin);
    freopen("sale.OUT","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        s+=a[i];
    }
    sort(a+1,a+n+1,greater<int>());
    for(int i=1;i<=n/3;i++){
        tru+=a[i];
    }
    cout<<s-tru;

}
//10 7 8 5 3
//4 5 6 8 9