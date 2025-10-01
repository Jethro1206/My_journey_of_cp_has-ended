#include <bits/stdc++.h>
using namespace std;
string s1,s2;
long long d=0,s=0;
int main(){
    getline(cin,s1);
    getline(cin,s2);
    for(int i=0;i<s1.size();i++){
        string c = s1.substr(i,s2.size());
        if(c == s2){
            d++;
        }
    }
    cout<<d;

}