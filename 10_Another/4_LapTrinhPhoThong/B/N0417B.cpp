#include <bits/stdc++.h>
using namespace std;
long long gmax=0,n,d=0;
string s;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(s[i]>='0'&&s[i]<='9'){
            cout<<s[i];
            d= 1;
        }
        if(d==1&&((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z'))){
            cout<<" ";
            d = 0;
        }
    }
    

}