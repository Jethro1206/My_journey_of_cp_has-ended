#include <bits/stdc++.h>
using namespace std;
long long n,a[200009],gmin = LLONG_MAX;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    if(n%2!=0){
        long long p = (n/2)+1;
        cout<<a[p];
        return 0;
    }
    cout<<a[n/2];

}
