#include <bits/stdc++.h>
using namespace std;
string s;
string ss;
long long a[100009];
long long d=0;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(s[i]>='0'&&s[i]<='9'){
            ss+=s[i];
        }else{
            ss+=' ';
        }
    }
    stringstream sss(ss);
    long long token;
    while(sss>>token){
        d++;
        a[d]=  token;
    }
    sort(a+1,a+d+1);
    for(int i=1;i<=d;i++){
        cout<<a[i]<<" ";
    }

}