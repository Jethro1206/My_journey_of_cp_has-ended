#include <bits/stdc++.h>
using namespace std;
string s;
long long gmax= -1;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        long long c;
        c = (int)(s[i]-'0');
        gmax = max(gmax,c);
    }
    cout<<gmax;
}