#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
vector<long long>v;
stack<long long>st;
 
ll n,a[N],x,d=1;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("COLLECTING.inp","r",stdin);
    //freopen("COLLECTING.out","w",stdout);
    cin>>n;
    fo(i,0,n-1) {
        cin>>x;
        a[x] = i;
    }
    a[0] = 0;
    fo(i,1,n){
        if(a[i]<a[i-1]){
            d++;
        }
    }
    cout<<d;

}