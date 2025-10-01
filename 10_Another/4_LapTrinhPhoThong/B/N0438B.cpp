#include <iostream>

using namespace std;
long long n,a[1000000],b[1000009];

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[a[i]]++;
    }
    for(int i=0;i<=1e6;i++){
        if(b[i]!=0){
            cout<<i<<" "<<b[i]<<'\n';
        }
    }
}