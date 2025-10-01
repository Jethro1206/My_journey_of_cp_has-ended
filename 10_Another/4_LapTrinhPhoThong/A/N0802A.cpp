#include <bits/stdc++.h>
using namespace std;
long long n,s=0,a[10000009];
long long tong(long long n){
    long long s=0;
    while(n!=0){
        s+=n%10;
        n/=10;
    }
    return s;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            if(i!=j&&(tong(a[i])+tong(a[j]))%9==0){
                s++;
            }
        }
    }
    cout<<s;


}

