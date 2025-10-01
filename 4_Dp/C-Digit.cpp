#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll m,s;
string res = "",res2= "";
vector<ll>v;
void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-Digit.inp","r",stdin);
    //freopen("C-Digit.out","w",stdout);

    cin >> m >> s;
    if(s==0){
        if(m==1){
            cout<<0<<" "<<0;
            return 0;
        }
        cout<<-1<<" "<<-1;
        return 0;
    }

    fo(i,0,m-1){
        ll k = min(s,(ll)9);
        res+=to_string(k);
        s-=k;
    }   
     if(s>0){
        
        cout<<-1<<" "<<-1;
        return 0;
    }
    res2 = res; 
    reverse(res2.begin(),res2.end());
    ll i;
    for (i = 0; res2[i] == '0'; i++);

    res2[i]--, res2[0]++;
    cout<< res2 << " "<<res;


    

} 