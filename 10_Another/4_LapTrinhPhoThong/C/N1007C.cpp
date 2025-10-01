#include <iostream>
#include <cmath>
using namespace std;
const int N = 1e6;
long long a,n;
bool snt(long long n){
    if(n<=1) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;

    }
    return true;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>a;
        if(sqrt(a) == (int)sqrt(a)){
            if(snt((int)sqrt(a))==true){
                 cout<<"YES"<<'\n';
                 continue;
            }
        }

        cout<<"NO"<<'\n';
    }
}
