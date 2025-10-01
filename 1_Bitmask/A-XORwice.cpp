#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, a, b;

void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-XORwice.inp","r",stdin);
    //freopen("A-XORwice.out","w",stdout);
    cin >> t;   
    while(t--){
        cin >> a >> b;
        cout << (a^b) << '\n';
    }

}