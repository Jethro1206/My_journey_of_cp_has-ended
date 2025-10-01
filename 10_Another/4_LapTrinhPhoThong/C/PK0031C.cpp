#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d=0,b[1000009],k,s;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]==4){
            d++;
            continue;
        }
        k++;
        b[k] = a[i];
    }
    sort(b+1,b+k+1,greater<int>());
    long long l=1;
    for(l=1;l<=k;l++){
            long long t= b[l];
        d++;
       while(t+b[k]<=4&&l<=k){
            --k;
            t+=b[k];
       }
    }
    cout<<d;
}
