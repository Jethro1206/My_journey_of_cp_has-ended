#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d=0;
map<long long, long long>M;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]]++;
        if(M[a[i]]%3==0){
            d = 1;
            cout<<a[i]<<" ";
        }
    }
    if(d==0){
        cout<<0;
        return 0;
    }
}
