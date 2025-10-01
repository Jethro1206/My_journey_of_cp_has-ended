#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],d,s=0,ch=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j!=i){
                s+=a[j];
            }
        }
        if(s==a[i]){
            d=a[i];
            ch = 1;
        }
        s = 0;
    }
    if(ch==0){
        cout<<"N";
        return 0;
    }
    cout<<d;

}