#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

string s1, s2;
ll plus1 = 0, minus1 = 0, plus2 = 0, minus2 = 0, hoi = 0, res = 0;
void solve(){
    fo(i,0,s1.size()-1){
        if(s1[i]=='+') plus1++;
        else if(s1[i]=='-')minus1++;
        
        if(s2[i]=='+') plus2++;
        else if(s2[i]=='-') minus2++;
        else{
            hoi++;
        }
    }
    cout<<fixed<<setprecision(12);
    fo(i,0,pow(2,hoi)-1){
        // cout<<bitset<32>(i)<<"\n";
        ll t = __builtin_popcount(i) + plus2;
        if(t==plus1){
            res++;
        }
    }
    cout << (double)res / (1<<hoi);


}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-DreamoonandWiFi.inp","r",stdin);
    //freopen("B-DreamoonandWiFi.out","w",stdout);
    cin >> s1 >> s2;

    solve();
}