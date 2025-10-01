#include <bits/stdc++.h>
using namespace std;
long long n,a[1000],check,d=0;
void taothanh(){
    for(int i=1;i<=n;i++){
        a[i] = 0;
    }
}
void taora(){
    int i= n;
    while(i>=1&&a[i]==1){
        a[i] = 0;
        i--;
    }
    if(i==0){
        check = 0;
    }else{
        a[i] = 1;
    }
}
int main(){
    cin>>n;
    taothanh();
    check = 1;
    while(check == 1){
        d++;
        taora();
    }
    cout<<d;

}