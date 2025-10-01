#include <bits/stdc++.h>
long long n=2,a[1000009];
int ok[19999];
using namespace std;
void coutra(){
    for(int i=1;i<=n;i++){
        cout<<a[i];
    }
    cout<<'\n';
}
void hoanvi(long long x){ 
    for(int i=0;i<=2;i++){
            a[x] = i;
            if(x==n){
                coutra();
            }else{
                hoanvi(x+1);
            }
        }
    }

int main(){
    cin>>n;
    hoanvi(1);
}
