#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n, m, a[N], b[N], t;
void solve(){
    sort(a+1, a+n+1);
    sort(b+1, b+m+1);
    ll temp = a[1], temp2 = b[1], win = 0, win2 = 0,i = 1, j = 1;
    a[n+1] = 0; b[m+1] = 0;
    while(i <= n && j <= m){
        
        if(temp>temp2){
            temp-= temp2;
            temp2 = b[++j];
            continue;
        }
        else if(temp == temp2){

            temp = a[++i];
            temp2 = b[++j];
            continue;
            
        }else{
            temp2-= temp;
            temp = a[++i];
            
        }
    }
    if(temp<=0&&temp2<=0){
        cout<<"Draw"<<'\n';
        return;
    }
    if(temp>temp2){
        cout<<"Tsondu"<<'\n';
    }else if(temp2>temp){
        cout<<"Tenzing"<<'\n';
    }
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-TenzingandTsondu.inp","r",stdin);
    //freopen("A-TenzingandTsondu.out","w",stdout);
    cin>>t;
    while(t--){
        cin >> n >> m;
        fo(i,1,n) cin >> a[i];
        fo(i,1,m) cin >> b[i];

        solve();
    }
}