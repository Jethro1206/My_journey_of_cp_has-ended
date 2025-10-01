#include<iostream>
#include <cmath>
using namespace std;
bool scp(long long n){
    if(sqrt(n)==(int)sqrt(n)){
        return true;
    }
    return false;
}
long long n;
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++){
        long long s;
        cin>>s;
        if(scp(s)==true){
            cout<<"YES"<<'\n';
        }else{
            cout<<"NO"<<'\n';
        }

    }
}