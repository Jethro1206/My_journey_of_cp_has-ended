#include <bits/stdc++.h>
using namespace std;
string s;
long long d=0,c=0,k=0,k1=0,k2=0;
map<char, long long>M;
int main(){
    getline(cin,s);
    for(int i=0;i<s.size();i++){
        if(s[i]>='A'&&s[i]<='Z'){
            s[i]+=32;
        }
        if((s[i]>='A'&&s[i]<='Z')||(s[i]>='a'&&s[i]<='z')||(s[i]>='0'&&s[i]<='9')){
            M[s[i]]++;
        }else{
            cout<<"Error!";
            return 0;
        }
        if((s[i]>='a'&&s[i]<='z')) k=1;
        if((s[i]>='0'&&s[i]<='9')) k1=1;
    }
    if(k==0){
        cout<<"Error!";
        return 0;
    }
    if(k1==0){
                cout<<"Error!";
        return 0;
    }
    for(int i=(int)'a';i<=(int)'z';i++){
        if(M[(char)i]!=0){
            d++;
        }
    }
    for(int i=(int)'0';i<=(int)'9';i++){
        if(M[(char)i]!=0){
            d++;
        }
    }
    if(d>=5){
        cout<<s.size();
        return 0;
    }
    cout<<"Error!";
}