#include <bits/stdc++.h>
using namespace std;
long long n;
string l;
bool ktradoixung(string s){
    for(int i=0;i<s.size()/2;i++){
        if(s[i]!=s[s.size()-1-i]){
            return false;
        }
    }
    return true;
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long a,b;
        string s;
        cin>>a>>b;
        s = to_string(a+b);
        l = l + s;
    }
    if(ktradoixung(l)==true) {
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}