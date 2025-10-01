#include <bits/stdc++.h>
using namespace std;
string s,s1;
long long d=0,k=0;
int main(){
    getline(cin,s);
    s1 = s;
    for(long long i=0;i<(s.size()-1)/2;i++){
        string sub;
        sub = s.substr(0,i+1);
        if(s.find(sub,sub.size())<s.size()){
            d = sub.size();
            k = 1;
        }
    }   
    if(k==0){
        cout<<-1;
        return 0;
    }
    if(s.size()<(d*2+1)){
        cout<<d-1;
        return 0;
    }
    cout<<d;
}