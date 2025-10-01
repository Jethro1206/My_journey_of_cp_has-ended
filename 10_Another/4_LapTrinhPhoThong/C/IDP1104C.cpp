#include<bits/stdc++.h>
using namespace std;
long long n,a[100009],minn[1000009],minn2[1000009],s[1000009],q,l,r,s1[1000009];
bool b[100009];
int main(){
    cin>>n;
    minn[0] = 0; minn[n+1] = 0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i] = s[i-1] + a[i];
        minn[i] = min(minn[i-1],s[i]);
    }
    for(int i=n;i>=1;i--){
        s1[i] = a[i]+s1[i+1];
        minn2[i] = min(minn2[i+1],s1[i]);
    }
    cin>>q;
    while(q--){
        cin>>l>>r;

        cout<<s[n]-minn[l-1]-minn2[r+1]<<'\n';
    }


}