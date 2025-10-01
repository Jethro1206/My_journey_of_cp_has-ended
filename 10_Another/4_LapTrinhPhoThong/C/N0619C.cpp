#include <bits/stdc++.h>
using namespace std;
string s1;

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    getline(cin,s1);
    stringstream ss(s1);
    string token;
    while(ss>>token){
        for(int i=0;i<token.size();i++){
            if(i==0&&token[i]>='a'&&token[i]<='z'){
                token[i]-=32;
            }
            if(i!=0&&token[i]>='A'&&token[i]<='Z'){
                token[i]+=32;
            }
        }
        cout<<token<<" ";
    }

}
