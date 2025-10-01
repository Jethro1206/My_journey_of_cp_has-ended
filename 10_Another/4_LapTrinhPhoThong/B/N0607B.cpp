#include <bits/stdc++.h>
using namespace std;
string s;
long long n,k=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    getline(cin,s);
    stringstream ss(s);
    string temp;
    while(ss>>temp){
        k++;
    }
    cout<<k;



}

