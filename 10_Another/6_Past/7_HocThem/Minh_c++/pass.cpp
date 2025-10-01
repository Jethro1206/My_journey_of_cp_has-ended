#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,l=1,r=1,maxx = 0;
string s;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("pass.inp","r",stdin);
    freopen("pass.out","w",stdout);
    cin>>n;
    while(n--){
        cin>>s;

        l = 1;
        r= 0;
        for(int i=0;i<s.size()+1;i++){
            if(s[i]=='2'||s[i]=='3'||s[i]=='5'||s[i]=='7'){
                r++;
            }else{
                maxx = max(r-l+1,maxx);
                l=1;
                r=0;
            }
        }
        cout<<maxx<<'\n';
    }
}