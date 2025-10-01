#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,k;
string s;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("caesarcipher.inp","r",stdin);
    // freopen("caesarcipher.out","w",stdout);
    cin>>n>>s>>k;
    for(int i=0;i<s.size();i++){
            ll x = (int)s[i];
        if(x+k<=122){
            s[i] = (char)(x+k);
        }else{
            ll o = k%26;
            if(o==0) o =1;
            s[i] = char(x + 26*(k%26) + k);
        }
    }
    cout<<s;
}