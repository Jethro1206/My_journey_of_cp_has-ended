#include <bits/stdc++.h>
using namespace std;
long long n,x,a[10000009];
int main(){
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    if(binary_search(a+1,a+n+1,x)==true){
        cout<<"Y";
    }else{
        cout<<"N";
    }
}