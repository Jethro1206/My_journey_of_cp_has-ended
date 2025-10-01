#include <bits/stdc++.h>
using namespace std;
long long n,q,a[10000009],s[10000009];
int main(){

    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]>0){
            s[i] = s[i-1] + a[i];
        }else{
            s[i] = s[i-1];
        }
    }
    for(int i=1;i<=q;i++){
        long long l,r;
        cin>>l>>r;
        cout<<s[r]-s[l-1]<<'\n';
    }
   

}
    