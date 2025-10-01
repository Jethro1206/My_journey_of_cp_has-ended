#include <iostream>
using namespace std;
long long n,a[10000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        if(a[i]%3==0){
            continue;
        }
        cout<<a[i]<<" ";
    }
    cout<<'\n';
    for(int i=1;i<=n;i++){
        if((a[i]%3==0)||(a[i]%5==0)){
            continue;
        }
        cout<<a[i]<<" ";
    }
}




