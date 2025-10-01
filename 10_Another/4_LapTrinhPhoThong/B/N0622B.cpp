#include<bits/stdc++.h>
using namespace std;
bool ktradx(string s){
    for(int i=0;i<s.size()/2;i++){
        if(s[i]!=s[s.size()-i-1]){
            return false;
        }
    }
    return true;
}
string s,snew;
int main()
{
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        int c;
        c = (int)(s[i]-'0');
        if(c%2==0){
            continue;
        }
        snew+=s[i];
    }
    if(ktradx(snew)==true){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}