#include <iostream>
using namespace std;
long long  a,b;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>a>>b;
    if((a>0&&b<0)||(b>0&&a<0)){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}




