#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],b[1000009],q,l=1,r=0,gmax=LLONG_MIN,save1,save2;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    a[n+1] = 98;
    for(int i=1;i<=n+1;i++){
        if(a[i]%2!=0){
            r++;
        }else{
            if(r-l+1>gmax){
                gmax = r-l+1;
                save1= l;
                save2=r;
            }
            l = i+1;
            r = i;
        }
    }
    cout<<gmax<<'\n';
    for(int i=save1;i<=save2;i++){
        cout<<a[i]<<" ";
    }
    
}