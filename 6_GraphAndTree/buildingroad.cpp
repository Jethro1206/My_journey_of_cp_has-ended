#include <bits/stdc++.h>
using namespace std;
long long n,m,d=0;
vector<long long>road[1000009];
vector<long long>save;
bool visited[1000009];
void dfs(int s){
    if(visited[s]) return;
    visited[s] = true;
    for(auto u:road[s]){
        dfs(u);
    }
}
int main(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        long long a,b;
        cin>>a>>b;
        road[a].push_back(b);
        road[b].push_back(a);
    }
    for(int i=1;i<=n;i++){
        if(visited[i]==false){
            save.push_back(i);
            dfs(i);
        }
    }
    cout<<save.size()-1<<'\n';
    for(int i=1;i<save.size();i++){
        cout<<1<<" "<<save[i]<<'\n';
    }
 
}