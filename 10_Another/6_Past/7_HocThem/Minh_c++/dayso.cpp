#include <bits/stdc++.h>
using namespace std;
long long n,k,u,v,l,r,temp,a[1000009],b[1000009],d=0;
void lat(int x,int y){
    while(x<y){
        temp = a[x];
        a[x] = a[y];
        a[y] = temp;
        x++;
        y--;
    }
}
bool check(){
    for(int i=1;i<=n;i++){
        if(a[i]!=i) return 0;
    }
    return 1;

}void lat2(int x,int y){
    while(x<y){
        temp = b[x];
        b[x] = b[y];
        b[y] = temp;
        x++;
        y--;
    }
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
  freopen("dayso.INP","r",stdin);
freopen("dayso.OUT","w",stdout);
    cin>>n>>k>>u>>v>>l>>r;
    for(int i=1;i<=n;i++){
        a[i] = b[i] = i;
    }
    lat(u,v); lat(l,r);
    d++;
    while(!check()){
        lat(u,v);
        lat(l,r);
        d++;
    }
    for(int i=1;i<=k%d;i++){
        lat2(u,v);
        lat2(l,r);
    }
    for(int i=1;i<=n;i++){
        cout<<b[i]<<'\n';
    }

    
   



 
    
}