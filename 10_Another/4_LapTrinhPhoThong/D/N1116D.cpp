#include <bits/stdc++.h>
using namespace std;
int a[25],b[25],n,k=0,l=0;
long long gmin = LLONG_MAX;
map<long long, long long>t;
void tao(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
}
void check(){
    long long s=0,s1=0;
    for(int i=1;i<=n;i++){
        if(a[i]==1){
            s+=b[i];
        }
        if(a[i]==0) s1+=b[i];
    }
    gmin = min(gmin,abs(s1-s));
    t[abs(s1-s)]++;

}

void tao1(int x){
    for(int i=0;i<=1;i++){
        a[x] = i;
        
        if(x==n){
            check();
                
        }else{
            tao1(x+1);
        }
        if(a[1]==1) return;
    }

}

int main(){
    tao();
    tao1(1);
    cout<<gmin<<" "<<t[gmin];
}