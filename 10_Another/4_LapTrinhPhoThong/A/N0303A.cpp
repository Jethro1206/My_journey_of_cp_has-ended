#include <bits/stdc++.h>
using namespace std;
string s1[1000000];
int main(){
    long long n;
    cin>>n;
    for(int i=1;i<=n;i++){
        s1[0] = s1[0] + "#";
    }
    long long j,t=1;
    cout<<s1[0]<<'\n';
    for(int i=2;i<=3;i++){
        for(j=t;j<s1[0].size();j++){
            cout<<"#";
        }
        t++;
        cout<<'\n';
    }
}