#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
multiset<long long>m;
set<long long>s;
vector<long long>v;
stack<long long>st;

ll n ,a[N],T,x,point = 0, kt1=0 ,kt2=0;
unordered_map<long long, long long>M;
unordered_map<long long, long long>M1;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("game.inp","r",stdin);
    freopen("game.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
        if(M1[a[i]]==0){
            M[a[i]] = i;
        }
        M1[a[i]]++;
    }
    cin>>T;
    while(T--){
        cin>>x;
        if(M[x]==0){
            cout<<-1<<'\n';
            kt1++;
            continue;
        }
        cout<<M[x]<<'\n';
        kt2++;
    }
    if(kt1<kt2){
        cout<<1;
    }else if(kt1>kt2){
        cout<<-1;
    }else{
        cout<<0;
    }
}