#include <bits/stdc++.h>
using namespace std;
string s;
map<char, long long>M;
long long d=0;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(M[s[i]]==0){
            d++;
            M[s[i]]++;
        }
    }
    cout<<d;
    
}