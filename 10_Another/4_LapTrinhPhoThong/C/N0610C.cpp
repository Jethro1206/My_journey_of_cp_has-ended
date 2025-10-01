#include <bits/stdc++.h>
using namespace std;
string s;
long long n,k;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    long long n;
    cin>>n;
    cin>>s;
    for(int i=n-1;i>=0;i--){
        cout<<s[i];
    }
    for(int i=s.size()-1;i>=n;i--){
         cout<<s[i];
    }


}

