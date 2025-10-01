#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n, k, x;

void solve(){
    if(x!=1){
        cout<< "YES" << '\n';
        cout << n << '\n';
        fo(i,1,n){
            cout<< 1 <<" ";
        }
        cout<<'\n';
        return;
    }
    if(n==1 || k<=1){
        cout << "NO"<<'\n';
        return;
    }

       if(n%2==0){
            cout<<"YES"<<'\n';
            cout<<n/2<<'\n';
            fo(i,1,n/2){
                cout<<2<<" ";
            }
            cout<<'\n';
            return;
       }
       if(k>2){
            cout<<"YES"<<'\n';
            cout<<(n-3)/2 + 1<<'\n';
            fo(i,1,(n-3)/2) cout<<2<<" ";
            cout<<3<<'\n';
            return;
       }
       cout<<"NO"<<'\n';

    
} 



int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-ForbiddenInteger.inp","r",stdin);
    //freopen("A-ForbiddenInteger.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> n >> k >> x;
        
        solve();
    }

}