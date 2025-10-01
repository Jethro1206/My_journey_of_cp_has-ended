#include <bits/stdc++.h>
using namespace std;
const int N= 1e5;
long long n,a[N];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=n;i>=1;i--){
        cout<<a[i]<<" ";
    }
    
}