#include <bits/stdc++.h>
using namespace std;
string s;

long long d=0;
int main(){
    getline(cin,s);
    for(int i=0;i<=s.size()-1;i++){
        if(((int)(s[i]-'0'))%2==0){
            continue;
        }
        d++;
    }
    cout<<d;
}