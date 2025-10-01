#include <bits/stdc++.h>
using namespace std;
string s1,s2;
char s3[1000009];
long long d[1009],s4[1000009],d1=0,l=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    getline(cin,s1);
    getline(cin,s2);
    for(int i=0;i<s1.size();i++){
        d[(int)s1[i]]++;
    }
    for(int i=0;i<s2.size();i++){
        if(d[(int)s2[i]]>0&&s4[s2[i]]==0){
            d1++;
            s3[d1] = s2[i];
        }
        s4[(int)s2[i]]++;
    }
    sort(s3+1,s3+d1+1);
    for(int i=1;i<=d1;i++){
        cout<<s3[i];
        l=1;
    }
    if(l==0){
        cout<<0;
    }
}
