#include <bits/stdc++.h>
using namespace std;
const int N = 1e6+9;


long long n;
struct pt{
    long long f,d;
    
};
pt a[N];
bool cmp(pt U, pt V){
    return(U.f<V.f);
}
void solve(){
    sort(a+1,a+n+1,cmp);
    long long m=0,res = 0;
    for(int i=1;i<=n;i++){
        m+=a[i].f;
        res+=a[i].d-m;
    }
    cout<<res;
}
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i].f>>a[i].d;
    }
    solve();
//14 -> 3;

}