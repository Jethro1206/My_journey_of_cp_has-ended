#include <bits/stdc++.h>
using namespace std;
long long n,a[10009],q,s[100009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    cin>>q;
    for(int i=1;i<=q;i++){
        long long l;
        cin>>l;
        cout<<upper_bound(a+1,a+n+1,l)-lower_bound(a+1,a+n+1,l)<<'\n'
    }

}