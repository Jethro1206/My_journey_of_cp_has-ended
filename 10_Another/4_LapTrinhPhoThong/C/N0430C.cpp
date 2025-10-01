#include <bits/stdc++.h>
using namespace std;
map<long long, long long>M;
map<long long, long long>ONE;
long long n,s[1000009],d=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
        M[s[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(ONE[s[i]]==0){
            d = d+(M[s[i]]*(M[s[i]]-1))/2;
        }
        ONE[s[i]]++;
    }
    cout<<d;
    
}