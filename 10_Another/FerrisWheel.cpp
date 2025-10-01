#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],x,d,p=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    long long i=1,j=n;
    while(i<=j){
        if(a[i]+a[j]<=x){
            p++;
            j--;
            i++;
        }else{
            if(a[j]<=x) p++;
            j--;
        }
    }   
    cout<<p;
}

