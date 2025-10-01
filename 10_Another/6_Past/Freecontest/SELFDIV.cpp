#include <iostream>
using namespace std;
int l,r,d1=0,b[309];
bool chuso(int n){
    int o=n;
    while(n!=0){
        if(o%(n%10)!=0) return false;
        n/=10;
    }
    return true;
}
bool check(int n){
        while(n!=0){
        if(n%10==0) return false;
        n/=10;
    }
    return true;
}
int main(){
    cin>>l>>r;
    for(int i=l;i<=r;i++){
        
        if(check(i)==true&&chuso(i)==true){
            d1++;
            b[d1]= i;
        }
    }
    cout<<d1<<'\n';
    for(int i=1;i<=d1;i++){
        cout<<b[i]<<" ";
    }
    


}