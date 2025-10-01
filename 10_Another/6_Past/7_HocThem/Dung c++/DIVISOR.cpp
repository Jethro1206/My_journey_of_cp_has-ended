#include <bits/stdc++.h>
using namespace std;
 
const int N=1e7;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll a[N],d=0,n,k;
set<long long>s;
void sub1(){
    fo(i,1,sqrt(n)){
        if(n%i==0){
            a[++d] = i;
            if(i!=n/i){
               a[++d] = n/i;
            }
        }
    }
    if(k>d){
        cout<<-1;
        return;
    }
    sort(a+1,a+d+1);
    cout<<a[k];
}
 
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DIVISOR.inp","r",stdin);
    freopen("DIVISOR.out","w",stdout);
    cin>>n>>k;
    
    sub1();
    
}