#include <bits/stdc++.h>
using namespace std;
long long n,m,l,b,c,k;
multiset<int>a;
int main(){
	cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>l;
        a.insert(l);
    }
    multiset<int>::iterator t;
    for(int i=1;i<=m;i++){
        cin>>b;
        t = a.upper_bound(b);
        if(t==a.begin()){
            cout<<-1<<'\n';
        }else{
            cout<<*(--t)<<'\n';
            a.erase(t);
        }
        
    }
   /* for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=m;i++){ 8 7 5 5 3
        cin>>b[i];
    }
    sort(a+1,a+n+1,greater<long long>());
    sort(b+1,b+n+1)
    for(int i=1;i<=m;i++){
        t = lower_bound(a+1,a+n+1,b[i],greater<long long>()) -a;
        if(t>n) {
            cout<<-1<<'\n';
            continue;
        }
        cout<<a[t]<<'\n';
        a[t] =LLONG_MAX;
    }*/

}
//8 7 5 5 3
//3 4 8     