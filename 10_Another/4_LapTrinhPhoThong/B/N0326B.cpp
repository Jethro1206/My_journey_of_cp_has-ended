#include <bits/stdc++.h>
using namespace std;
long long n,c;
string s;
int main(){
    cin>>n;
    c = (n*(n+1)*(2*n+1))/6;
    s = to_string(c);
    cout<<s[s.size()-2]<<s[s.size()-1];
    
}