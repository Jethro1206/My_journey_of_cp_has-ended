#include <bits/stdc++.h>
using namespace std;
long long n,a[1000],b[1000],c[1000],gmin = LLONG_MAX;
string s[1000];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
        cin>>a[i]>>b[i]>>c[i];
        gmin = min(c[i],gmin);
    }
    for(int i=1;i<=n;i++){
        if(c[i]==gmin){
            cout<<s[i]<<" "<<a[i]<<" "<<b[i]<<" "<<c[i]<<'\n';
        }
    }

}