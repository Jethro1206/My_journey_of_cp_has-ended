#include <bits/stdc++.h>
using namespace std;
long long chutye(string s){
    long long s1=0;
    for(int i=0;i<s.size();i++){
        s1 = s1 + (int)(s[i]-'0');
    }
    return s1;
}
int main(){
    string s;
    getline(cin,s);
    cout<<chutye(s);
}