#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
vector<long long>v;
stack<long long>st;
ll d=0;
bool check(string k){
    if(k.size()<=2) return true;
    for(int i=0;i<k.size()/2 ;i++){
        if(k[i]!=k[k.size()-i-1]){
            return false;
        }
    }
    return true;
}
string str,str2,str3;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("PALINPAIRS.inp","r",stdin);
    freopen("PALINPAIRS.out","w",stdout);
    cin>>str;
    for(int k=0;k<str.size();k++){
    for(int i=k;i<str.size();i++){
        str2 = str.substr(k,i+1);
        for(int j=i+1;j<str.size();j++){

           str3 = str.substr(i,j+1);
           if(check(str2)==true&&check(str3)==true){
            d++;
           }
           cout<<str2<<" "<<str3<<'\n';
        }
    }
    }
    cout<<d-1;    
    //aba
}