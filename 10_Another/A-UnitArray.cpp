#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],t,res,temp=0,temp1=0;
void solve(){
    if(temp>=temp1){ //100% > 0
        if(temp1%2!=0){
            res++;
        }
    }else{
        while(temp1>temp){
            res++;
            temp1--;
            temp++;
        }
        if(temp1%2!=0){
            res++;
        }

    }
    cout<<res<<'\n';

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A.-UnitArray.inp","r",stdin);
    //freopen("A.-UnitArray.out","w",stdout);
    cin>>t;
    while(t--){
        temp=0,temp1 = 0,res=0;
        cin>>n;
        fo(i,1,n){
            cin>>a[i];
            if(a[i]==1) temp++;
            if(a[i]==-1) temp1++;

        }
        solve();
    }
}