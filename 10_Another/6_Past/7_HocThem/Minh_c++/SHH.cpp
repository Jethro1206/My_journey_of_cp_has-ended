#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n,p=9,s=0,a[10000009];
long long tinh(long long n){
    ll s=0;
    while(n!=0){
        s+=n%10;
        n/=10;
    }
    return s;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("SHH.inp","r",stdin);
    freopen("SHH.out","w",stdout);
    cin>>n;
    for(int i=19;i<=10900000;i+=9){
        if(tinh(i)==10){
            s++;
            a[s] = i;
        }
        

    }
    cout<<a[n];

}