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
    freopen("caesarcipher.inp","r",stdin);
    freopen("caesarcipher.out","w",stdout);
    cin>>n>>s>>k;
    string t;
    for(int i=0;i<s.size();i++){
            ll x = (int)s[i];
        if(s[i]>='A'&&s[i]<='Z'){
            char x = ((s[i]-65)+k)%26 +65;
            s[i] = x;
            
        }
        if(s[i]>='a'&&s[i]<='z'){
            char x = ((s[i]-97)+k)%26 +97;
            s[i]= x;

        
        }
    }
    cout<<s;
}