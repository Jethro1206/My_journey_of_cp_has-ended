#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],c;
long double s;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
     c = n/2;
    if(n%2!=0){
        cout<<a[c+1];
        return 0;
    }else{
        s = a[c] + a[c+1];
        s/=2;
        cout<<s;

    }


}

