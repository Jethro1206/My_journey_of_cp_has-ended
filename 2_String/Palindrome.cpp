#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

map<char,ll>d;
ll l=0;
string result;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Palindrome.inp","r",stdin);
    //freopen("Palindrome.out","w",stdout);
    string s;
    cin>>s;
    for(int i=0;i<s.size();i++){
        d[s[i]]++;
    }
    fo(i,65,90){
        if(d[(char)i]%2==1) l++;
    }
    if(l>1){
        cout<<"NO SOLUTION";
        return 0;
    }
    fo(i,65,90){
        if(d[(char)i]%2==0){
            fo(j,1,d[(char)i]/2){
                result+=(char)i;
            }
        }
    }
    fo(i,65,90){
        if(d[(char)i]%2==1){           
             fo(j,1,d[(char)i]){
                result+=(char)i;
            }
            
        }
    }
    for(int i=90;i>=65;i--){
        if(d[(char)i]%2==0){
            fo(j,1,d[(char)i]/2){
                result+=(char)i;
            }
        }
    }
    cout<<result;
}