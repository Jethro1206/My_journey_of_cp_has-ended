#include <bits/stdc++.h>
using namespace std;

long long n,a[10000009],x,d=0,l;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 //   freopen("CNTPA.INP","r",stdin);
 //   freopen("CNTPA.OUT","w",stdout);
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    long long i=1,j=n;
    while(i<j){
        if(a[i]+a[j]<=x){
            d+= j-i;
            i++;
        }else{
            j--;
        }
    }
    cout<<d;
    }
    
// 1  3
//
    //4 4
    //1 2 2 3
    // 1 2
    // 1 2
    // 1 3
    /*
    for(int i=1;i<=n;i++){
        cin>>l;
        a[n-i+1] = l;
    }
    for(int i=1;i<=n;i++){
        long long p = x-a[i],k;
        k =lower_bound(a+i+1,a+n+1,p,greater<long long>()) -a;

        d+=n-k+1;

    }*/

