#include <bits/stdc++.h>
using namespace std;
long long a,b,c[10000009],d=0,gmin=LLONG_MAX;
string s,s1,s2;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
  freopen("bai3_lop11_thithu4.INP","r",stdin);
   freopen("bai3_lop11_thithu.OUT","w",stdout);
    cin>>a>>b;
    if(a>b) swap(a,b);
    s= to_string(a);
    s1 = to_string(b);
    for(int i=0;i<s.size();i++){
        if((int)(s[i]-'0')>(int)(s1[d]-'0')){
            cout<<s1[d];
            d++;
        }
        cout<<s[i];
    }
    for(int i=d;i<s1.size();i++){
        cout<<s1[i];
    }
    cout<<'\n';
    d= 0;
    s = to_string(b);
    s1 = to_string(a);
    for(int i=0;i<s.size();i++){
        if((int)(s[i]-'0')<(int)(s1[d]-'0')){
            cout<<s1[d];
            d++;
        }
        cout<<s[i];
    }
    for(int i=d;i<s1.size();i++){
        cout<<s1[i];
    }



}w