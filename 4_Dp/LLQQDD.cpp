#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll l[N],q[N],dn[N];
struct pt{
    ll gt,vt;
};
pt d[N];
bool cmp(pt U,pt V){
    return(U.gt<V.gt||(U.gt==V.gt&&U.vt>V.vt));
}
int findLargestGreater(int left, int size, int target) {
    int right = size;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (dn[mid] > target) {
            result =mid;
           right = mid-1;
        } else {
           left = mid+1;
        }
    }

    return result;
}
ll n,k,minn = LLONG_MAX;
string s;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("LLQQDD.inp","r",stdin);
    //freopen("LLQQDD.out","w",stdout);
    cin>>n>>k>>s;

    s = " "+s;
    fo(i,1,n){
        l[i] = l[i-1] + (s[i]=='L');
        q[i] = q[i-1] + (s[i]=='Q');
        
        
    }
    for(int i=n;i>=1;i--){
        dn[i] = dn[i+1] + (s[i]=='D');
        if(s[i]=='D'){
            d[i].gt=d[i+1].gt+1;
            d[i].vt=i;
        }else{
            d[i].gt = d[i+1].gt;
            d[i].vt = d[i+1].vt;
        }
    }
    fo(i,1,n){
        cout<<dn[i]<<" ";
    }
    cout<<'\n';
    ll o = 1;
    fo(i,1,n){
        ll p1,p2,p3;
        if(s[i]!='L') o++;
        if(l[i]-l[o-1]>=k){
            p2 = lower_bound(q+i+1,q+n+1,k)-q;
            p3 = upper_bound(dn+p2+1,dn+n+1,k,greater<ll>())-dn;
            cout<<o<<" "<<p2<<" "<<p3<<'\n';
           ll ut = d[p3].vt-o+1;
           minn = min(minn,ut-3*k);
        }
    }
    cout<<minn;
    
//0 1 2 2 3 3 3 4 4 4
    /*

        L L D L Q D Q D D L
    L:  1 2 2 3 3 3 3 3 3 4
    Q:  0 0 0 0 1 1 2 2 2 2
    D:  4 3 3 3 2 1 1 1 1 0

    L:4 3 2 2 1 1 1 1 1 1
    Q:2 2 2 2 2 1 1 0 0 0
    D:4 4 4 3 3 3 2 2 1 0
    L[i]>2 -> Q[i+k]>2 -> D[i+k]>2
    */
}