#include <bits/stdc++.h>
using namespace std;
string s;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(s[i]>='a'&&s[i]<='z') s[i]-=32;
    }
    cout<<s;
}
