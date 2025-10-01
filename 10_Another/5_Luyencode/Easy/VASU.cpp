#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,s=0,d=0,k;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=n;i>=1;i--){
        k = a[i]-d;
        if(k<0){
            k  = 0;
        }
        s = s+k;
        d++;
    }
    cout<<s;

}