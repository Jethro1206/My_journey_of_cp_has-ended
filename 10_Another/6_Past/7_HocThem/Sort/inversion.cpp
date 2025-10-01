#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,d=0;
struct pt{
    long long gt,vt;
};
bool cmp(pt U, pt V){
    return(U.gt<V.gt);
}
pt a[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("inversion.inp","r",stdin);
    //freopen("inversion.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i].gt;
        a[i].vt = i;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(a[j].vt<a[i].vt){
                d++;
            }
        }
        cout<<d<<" ";
        d=0;
    }

    /*
    
    6
x    3 2 1 6 4 5

x    1 2 3 4 5 6
vt:  3 2 1 5 6 4

vt: 3 2 1 5 6 4
    2 1 0 4 5 0
    1 
    2 1 0 1 1 0


i:   1 2 3 4 5 6

    
    */
}