#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t;
string s;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Name.inp","r",stdin);
    //freopen("Name.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>s;
        for(int i=1;i<s.size();i++){
            if(s[i]=='^'&&s[i-1]=='^')||(s[i]=='_'&&s[i-1]=='^'&&s[i+1]=='^'){

            }else{
                d++;
            }
        }
    }

}
//^_ ^_ ^_ ^_ ^_ ^_^
//___^_^^_^_^___^
//^_ _ _ _ _^