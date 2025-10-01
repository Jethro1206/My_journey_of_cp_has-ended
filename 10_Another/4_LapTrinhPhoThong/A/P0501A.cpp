#include <bits/stdc++.h>
using namespace std;
string s1,s2,s3;
long long c[1000009];

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    getline(cin,s1);
    getline(cin,s2);
    s3 = s1+s2;
    for(int i=0;i<s3.size();i++){
        c[(int)s3[i]]++;
    }
    for(int i=(int)'a';i<=(int)'z';i++){
        if(c[i]!=0){
            cout<<char(i);
        }
    }

}
