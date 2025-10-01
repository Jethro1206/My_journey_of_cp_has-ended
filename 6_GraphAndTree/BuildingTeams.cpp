#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,m,pos[N];
bool visited[N],p=true;
vector<ll>a[N];
void dfs(int x){
    visited[x]=true;
    for(auto it:a[x]){
        if(visited[it]==false){
            pos[it] = !pos[x];
            visited[it] = true;
            dfs(it);
        }else{
           if(pos[it]==pos[x]){
                p = false;
           }
        }
    }
    

}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("BuildingTeams.inp","r",stdin);
    //freopen("BuildingTeams.out","w",stdout);
    cin>>n>>m;
    fo(i,1,m){
        ll x,y;
        cin>>x>>y;
        a[x].push_back(y);
        a[y].push_back(x);
    }   

    for(int i=1;i<=n;i++){
        if(visited[i]==false){

            dfs(i);
        }
    }
    if(!p){
        cout<<"IMPOSSIBLE";
        return 0;
    }
    fo(i,1,n){
        if(pos[i]==0){
            cout<<1<<" ";
        }else{
            cout<<2<<" ";
        }
    }
}