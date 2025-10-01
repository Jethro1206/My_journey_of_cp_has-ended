#include <bits/stdc++.h>
using namespace std;
long long t,a,i=1,s;
bool d[10000009];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 freopen("sotamgiac.INP","r",stdin);
 freopen("sotamgiac.OUT","w",stdout);
    while(s<=1000000){
        s+=i;
        d[s]=true;
        i++;

    }
    cin>>t;
    while(t--){
        cin>>a;
        if(d[a]==true){
            cout<<1<<'\n';
        }else{
            cout<<0<<'\n';
        }
    }
   // (n*(n+1))/2 = a

}