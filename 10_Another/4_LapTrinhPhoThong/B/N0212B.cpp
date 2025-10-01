#include <bits/stdc++.h>
using namespace std;
long long a,b,c,s;
string k;
int main(){
    cin>>a>>b;
    c = a * b;
    k = to_string(c);
    if((k[k.size()-2]*10+k[k.size()-1])%3==0){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}