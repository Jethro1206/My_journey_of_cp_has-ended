#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(s[i]=='1'){
            long long s1;
            s1 = ((int)(s[i]-'0')*10 + (int)(s[i+1]-'0'))*10 + (int)(s[i+2]-'0');
            cout<<(char)s1;
            i+=2;
            continue;

        }
        if(s[i]=='9'){
            long long s1;
            s1 = (int)(s[i]-'0')*10 + (int)(s[i+1]-'0');
            cout<<(char)s1;
            i+=1;
        }
    }

}