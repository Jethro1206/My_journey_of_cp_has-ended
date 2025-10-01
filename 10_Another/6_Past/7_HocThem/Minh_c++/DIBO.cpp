#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

long long s=0,n,m,p;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("DIBO.inp","r",stdin);
    //freopen("DIBO.out","w",stdout);
    cin>>n>>m;
    if(n<m){
        cout<<-1;
        return 0;
    }
    long double x;
    x = (long double)n/2;
    if(x==(int)x&&(int)x%m==0){
        cout<<x;
        return 0;
    }
    s = n/2;

    p = (n-(s*2)) +s;
    p = ((p/m)+1)*m;
   // 2 2 2 2 2 1
///  2 2 2 2 1 1
    cout<<p;
    //(11/2)*2
}