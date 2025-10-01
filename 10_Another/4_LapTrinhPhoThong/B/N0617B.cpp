#include <bits/stdc++.h>
using namespace std;
string s;
map<char, int>M;
map<char, int>N;
int main()
{
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(s[i]>=97&&s[i]<='z'){
            s[i]-=32;
        }
        M[s[i]]++;
    }

    for(int i=0;i<s.size();i++){
        if(N[s[i]]==0){
            cout<<s[i]<<" "<<M[s[i]]<<'\n';
            N[s[i]]++;
        }
    }
}