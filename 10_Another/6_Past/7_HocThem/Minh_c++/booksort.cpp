
#include<bits/stdc++.h>
using namespace std;
long long n,a[1000001],x,d=1;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
   freopen("BOOKSORT.inp","r",stdin);
    freopen("BOOKSORT.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]==n){
            x = i;
        }
    }
    for(int i=x;i>=1;i--){
        if(a[i]==a[x]-1){
            d++;
            x = i;
        }
    }
    cout<<n-d;
    
    //1 3 4 2

}