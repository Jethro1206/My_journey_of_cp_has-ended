#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],chan[1000009],le[1000009],demchan=0,demle=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]%2!=0){
            demle++;
            le[demle] = a[i];
        }
        if(a[i]%2==0){
            demchan++;  
            chan[demchan] = a[i];
        }
    }
    sort(le+1,le+demle+1);
    sort(chan+1,chan+demchan+1);
    for(int i=1;i<=demle;i++){
        cout<<le[i]<<" ";
    }
    cout<<'\n';
    for(int i=demchan;i>=1;i--){
        cout<<chan[i]<<" ";
    }
    
    
}