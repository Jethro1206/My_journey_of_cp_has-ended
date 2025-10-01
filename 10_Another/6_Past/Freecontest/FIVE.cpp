#include <bits/stdc++.h>
using namespace std;
long long k,b,c,d,e,a[5],l=0;
int main(){
    cin>>k>>b>>c>>d>>e;
    if(k==1){
        l++;
        a[l] = 1;
    }
    if(b==1){
        l++;
        a[l] = 2;
    }
    if(c==1){
        l++;
        a[l] = 3;
    }
    if(d==1){
        l++;
        a[l] = 4;
    }
    if(e==1){
        l++;
        a[l] = 5;
    }
    sort(a+l,a+l+1);
    for(int i=l;i>=1;i--){
        cout<<a[i];
    }


}