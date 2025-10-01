#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,p,d=0,a[N];
map<long long, long long>M;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("TRIANGLES.inp","r",stdin);
    //freopen("TRIANGLES.out","w",stdout);
    cin>>p;
    fo(i,1,p) {
        long long x; cin>>x;
        if(M[x]==0){
            a[++n] = x;
        }
        M[x]++;
      //  if(M[x]>=3) d++;
    }
    sort(a+1,a+n+1);
    fo(i,1,n){
        if(M[a[i]]>=2){
            long long t = lower_bound(a+1,a+n+1,(a[i]*2)) - a;

            d+=(t-i-1) + (i-1);
        }
        
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
           long long s = a[i] + a[j];
            if(i!=j){
                long long t = lower_bound(a+1,a+n+1,s)-a;
                d+=(t-j-1);

            }
        }
    }
    cout<<d;




// 7 7 14
/*
    11 22 44 55
*/
    /*
    7 8 9 10 11 12 13 
    1 2 3  4 5  6  7  8
    8 7 7

    7 8
    1 2 3


 1 3 4 5 7



    7 8 8 8 8 8 7 7
    7 8 8
    8 8 8
    7 7 8
    7 7 7 
    */
}