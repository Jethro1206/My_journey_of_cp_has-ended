#include <bits/stdc++.h>
using namespace std;

string n;
int main(){
    getline(cin,n);
    long long d=0;
    for(int i=0;i<n.size();i++){
        if(n[i]>='A'&&n[i]<='Z') d++;
    }
    cout<<d;
}