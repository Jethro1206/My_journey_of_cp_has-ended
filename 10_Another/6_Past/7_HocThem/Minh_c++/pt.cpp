#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
 struct pt{
    long long gt,vt;
 };
 pt a[N];
 bool cmp(pt U,pt V){
    return(U.gt<V.vt||(U.gt==V.gt&&U.vt<V.vt));
 }
 ll t,n,k,p[N],l,c[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("pt.inp","r",stdin);
    freopen("pt.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        l = 0;
        k = 0;

        fo(i,1,n){
            cin>>a[i].gt;
            a[i].vt= i;
            p[i] = a[i].gt;
            c[i] = a[i].gt;
        }
        sort(a+1,a+n+1,cmp);
        sort(p+1,p+n+1);
        fo(i,1,n){
            k  = upper_bound(p+1,p+n+1,c[i]) - p;
            if(a[k].vt<i||k==n+1){
                cout<<c[i]<<" ";
            }

        }
        cout<<'\n';

    }


//   16 17 4 3 5 2
    //2 3 5 4 16 17
    //
    // 
    //6 4 5 3 1  2
}