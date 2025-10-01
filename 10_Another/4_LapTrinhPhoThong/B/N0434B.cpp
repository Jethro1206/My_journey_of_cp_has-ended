#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009];
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        if(M[a[i]]==0){
            cout<<a[i]<<" ";
            M[a[i]]++;
        }
    }

}