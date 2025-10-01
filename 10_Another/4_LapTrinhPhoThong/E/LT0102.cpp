#include <bits/stdc++.h>
using namespace std;
bool scp(long long n){
    if((int)sqrt(n)==sqrt(n)){
        return true;
    }
    return false;
}
long long n,c;
int main(){
    ios_base::sync_with_stdio(false);
    cin>>n;
    if(scp(n)==true){
        cout<<n;
        return 0;
    }
    c = sqrt(n);
    c+=1;
    cout<<c*c;


}