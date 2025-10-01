#include <bits/stdc++.h>
using namespace std;
string s,s1,s2;

int main(){
    getline(cin,s);
    getline(cin,s1);
    getline(cin,s2);
        for(int j=0;j<s.size();j++){
            string c;
            c = s.substr(j,s1.size());
            if(c==s1){
                cout<<s2;
                j+=s1.size()-1;
                continue;
            }
            cout<<s[j];
        }

}