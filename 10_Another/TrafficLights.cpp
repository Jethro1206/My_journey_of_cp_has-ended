#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
set<long long>::iterator it;
vector<long long>v;
stack<long long>st;
ll n,x,add;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("TrafficLights.inp","r",stdin);
    //freopen("TrafficLights.out","w",stdout);
    cin>>x>>n;
    m.insert(x);
    s.insert(x);
    s.insert(0);
    fo(i,1,n){
        ll add;
        cin>>add;
        auto it1 = s.upper_bound(add);
        auto it2 = it1;
        it2--;
        m.erase(m.find(*it1-*it2));
        m.insert(add-*it2);
        m.insert(*it1-add);
        s.insert(add);
        cout<<*m.rbegin()<<" ";
    }
    return 0;
}