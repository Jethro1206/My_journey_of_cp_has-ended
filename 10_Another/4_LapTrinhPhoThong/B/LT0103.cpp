#include <bits/stdc++.h>
using namespace std;
string s;
long long n;
int main()
{
    getline(cin,s);
    n = s.size();
    for(int i=0;i<s.size();i++){
        if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')||(s[i]>='0'&&s[i]<='9')){
            continue;
        }else{
            n-=1;
        }
    }
    if(n<5){
        cout<<"\"Error!\"";
    }else{
        cout<<s.size();
    }
}