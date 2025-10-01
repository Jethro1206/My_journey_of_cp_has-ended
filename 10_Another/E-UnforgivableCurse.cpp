#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll t,k,len;
string a,b;
void solve(){
    string temp = a, temp2 = b;
    sort(temp.begin(),temp.end());
    sort(temp2.begin(),temp2.end());

    for(int i=0;i<len;i++){
        if(temp[i]!=temp2[i]){
            cout<<"NO"<<'\n';
            return;
        }
    }

    for(int i=0;i<len;i++){
        if(a[i]!=b[i] && (i-k)<0 && (i-k-1)<0 && (i+k)>=len && (i+k+1)>=len){
            cout<<"NO"<<'\n';
            return;
        }
    }
    cout<<"YES"<<'\n';

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("E-UnforgivableCurse(hard).inp","r",stdin);
    //freopen("E-UnforgivableCurse(hard).out","w",stdout);
    cin>>t;

    while(t--){
        cin>>len>>k;
        cin>>a>>b;
        solve();
    }
}