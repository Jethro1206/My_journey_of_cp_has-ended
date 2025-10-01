#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d=0,k;
map<long long, long long>M;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
         M[a[i]]++;
    }
    cin>>k;
    for(int i=1;i<=n;i++){
        if(M[k-a[i]]!=0){
            d+=M[k-a[i]];
        }
        if(2*a[i]==k){
            d--;
        }
    }
    cout<<d/2;
}
