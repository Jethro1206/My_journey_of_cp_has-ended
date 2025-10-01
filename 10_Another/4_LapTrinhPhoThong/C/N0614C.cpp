#include <bits/stdc++.h>
using namespace std;
string s,s1;
long long sum=0;
map<char, long long>M,N;
int main(){
    getline(cin,s);
    getline(cin,s1);
    for(long long i=0;i<s.size();i++){
        M[s[i]] = 1;
    }
    for(long long i=0;i<s1.size();i++){
        if(M[s1[i]]>0&&N[s1[i]]==0){
            sum++;
            N[s1[i]]++;
        }
    }
    cout<<sum;

}
