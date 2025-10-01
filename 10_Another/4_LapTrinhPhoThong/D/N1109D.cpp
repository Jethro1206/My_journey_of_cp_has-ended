#include <bits/stdc++.h>
using namespace std;
long long n,kt,d1,d2,d,a[101];
void init(){
    cin>>n;
    n=2*n;
}
void check(){
    kt =1; d1=0; d2=0;
    for(int i=1;i<=n;i++){
        if(a[i]==0) d1++;
        if(a[i]==1) d2++;
        if(d1<d2) kt = 0;
    }
    if(kt==1&&d1==d2){
        for(int i=1;i<=n;i++){
            if(a[i]==0) cout<<"(";
            else{
                cout<<")";
            }
        
        }
        cout<<'\n';
            d++;
    }
}
void tim(int i){
    for(int j=0;j<=1;j++){
        a[i] = j;
        if(i==n){
            check();
        }else{
            tim(i+1);
        }
    }
}
int main(){
    init();
    tim(1);
}