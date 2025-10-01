#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,q,f1[1000009],f2[1000009],f3[1000009];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n>>q;
    for(int i=1;i<=n;i++){
       cin>>a[i];
       if(a[i]==1){
            f1[i] = f1[i-1]+1;
        }else{
            f1[i] = f1[i-1];
        }
       if(a[i]==2){
            f2[i] = f2[i-1]+1;
        }else{
            f2[i] = f2[i-1];
        }
       if(a[i]==3){
            f3[i] = f3[i-1]+1;
        }else{
            f3[i] = f3[i-1];
        }
    }
    for(int i=1;i<=q;i++){
        long long l,r;
        cin>>l>>r;
        cout<<f1[r] - f1[l-1]<<" ";
        cout<<f2[r] - f2[l-1]<<" ";
        cout<<f3[r] - f3[l-1]<<'\n';

    }   
}
