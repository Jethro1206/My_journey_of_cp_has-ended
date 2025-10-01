#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
vector<long long>v;
stack<long long>st;
ll n,a[N],k,res,s=0,b[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("DivideK.inp","r",stdin);
    //freopen("DivideK.out","w",stdout);
    cin>>n>>k;
    fo(i,1,n){
        cin>>a[i];
        s+=a[i];
        cout<<s<<" ";
        b[s%k]++;
    }    
    cout<<'\n';
    b[0] = 1;
    for(int i=0;i<=k;i++){
        res+= (b[i]*(b[i]-1))/2;
    }
    cout<<res;
}