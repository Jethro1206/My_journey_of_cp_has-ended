#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
 
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
 
struct pt{
    ll gt,vt;
};
pt b[N];
bool cmp(pt U, pt V){
    return(U.gt<V.gt|(U.gt==V.gt&&U.vt<V.vt));
}
ll n,x,res= 0,c[4],d=0,p=1,s;
int main(){
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("SumofThreeValues.inp","r",stdin);
    //freopen("SumofThreeValues.out","w",stdout);
    cin>>n>>x;
    vector<ll>a(n+1);
    
    vector<ll>::iterator lower;
    fo(i,1,n){
        cin>>a[i];
        b[i].gt = a[i]; 
        b[i].vt = i;
    }
    long long i=1,j=n;
    sort(a.begin()+1,a.end());
    sort(b+1,b+n+1,cmp);
    fo(i,1,n){
        fo(j,i,n){
            if(i!=j){
            s = a[i] + a[j];
            if(binary_search(a.begin()+j+1,a.end(),x-s)==true){
                lower = lower_bound(a.begin()+j+1,a.end(),x-s);
                cout<<b[i].vt<<" "<<b[j].vt<<" "<<b[lower-a.begin()].vt;
                return 0;
            }
            }
        }
    }
    cout<<"IMPOSSIBLE";
 
// 1 1 1 1 1 2 2 2
// 1 2 3
}
//1 2 5 7
// 1 2 3