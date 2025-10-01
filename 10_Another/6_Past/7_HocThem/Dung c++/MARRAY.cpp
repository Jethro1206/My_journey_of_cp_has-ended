 #include <bits/stdc++.h>
 using namespace std;
  
 const int N=1e6+9;
 
 #define ll long long
 #define fo(i,a,b) for (int i=a; i<=b; i++)
  
long long n,x,maxx[N];


 int main(){
     cin.tie(NULL);
     ios_base::sync_with_stdio(false);
     freopen("MARRAY.inp","r",stdin);
     freopen("MARRAY.out","w",stdout);
     maxx[0] = LLONG_MIN;
     cin>>n;
     for(int i=1;i<=n;i++){
        cin>>x;
        maxx[i] = max(maxx[i-1],x);
     }
     for(int i=1;i<=n;i++){
        cout<<maxx[i]<<" ";
     }
 }