#include <bits/stdc++.h>
using namespace std;
 
const int N = 1e6;
#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)
ll n,m,dx[4] ={-1,0,1,0},dy[4]= {0,1,0,-1};
pair<ll,ll>s,e;
ll trace[1001][1001],dis[1001][1001];
char a[1001][1001];
bool visited[1001][1001];
vector<char>kq;
queue<pair<ll,ll>>q;
void solve(){
    q.push(s);
    visited[s.first][s.second] = true;
    while(!q.empty()){
        pair<ll,ll>u;
 
        u = q.front();
        q.pop();
        for(int i=0;i<4;i++){
            pair<ll,ll>v;
            v = make_pair(u.first+dx[i],u.second+dy[i]);
            if(v.first<0||v.second<0||v.first>=n||v.second>=m||a[v.first][v.second]=='#'||visited[v.first][v.second]==true) continue;
            visited[v.first][v.second]=true;
            q.push(v);
            trace[v.first][v.second] = i;
        }
    }
    if(visited[e.first][e.second]){
        cout<<"YES"<<'\n';
        while(s!=e){
            ll p = trace[e.first][e.second];
            if(p==0) kq.push_back('U');
            if(p==1) kq.push_back('R');
            if(p==2) kq.push_back('D');
            if(p==3) kq.push_back('L');
            e = make_pair(e.first-dx[p],e.second-dy[p]);
        }
        reverse(kq.begin(),kq.end());
        cout<<kq.size()<<'\n';
        for(int i=0;i<kq.size();i++){
            cout<<kq[i];
        }
    }else{
        cout<<"NO";
    }
    
 
}
int main(){
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Labyrinth.inp","r",stdin);
    //freopen("Labyrinth.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            if(a[i][j]==''){
                s = make_pair(i,j);
            }
            if(a[i][j]=='B'){
                e = make_pair(i,j);
            }
 
        }
    }
    solve();
 
}