#include <bits/stdc++.h>
using namespace std;
string s;
map<char, long long>M;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(M[s[i]]==0){
            cout<<s[i];
            M[s[i]]++;
        }
    }
    
}