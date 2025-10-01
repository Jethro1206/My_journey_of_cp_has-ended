#include <bits/stdc++.h>
using namespace std;

string s;
char c;
int main(){
    getline(cin,s);
    cin>>c;
    for(int i=0;i<s.size();i++){
        if(s[i]==c) continue;
        cout<<s[i];
    }
}
