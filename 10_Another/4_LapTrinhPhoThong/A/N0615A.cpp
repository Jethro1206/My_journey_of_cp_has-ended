#include <bits/stdc++.h>
using namespace std;
string s1,s2;
int main(){
    getline(cin,s1);
    getline(cin,s2);
    if(s1.find(s2)==-1){
        cout<<"NO";
        return 0;
    }
    cout<<"YES";
}