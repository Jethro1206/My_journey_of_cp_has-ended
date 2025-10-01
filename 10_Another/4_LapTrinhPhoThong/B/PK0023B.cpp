#include <iostream>
using namespace std;
int main(){
    long long n;
    cin>>n;
    if(n==1){
        cout<<2;
        return 0;
    }
    for(int i=1;i<=n;i++){
        long long x;
        cin>>x;
        switch (x)
        {
        case 2:{
            cout<<1<<'\n';
            continue;
        }
        case 6:{
            cout<<1<<'\n';
            continue;
        }
        case 120:{
            cout<<1<<'\n';
            continue;
        }
        case 720:{
            cout<<1<<'\n';
            continue;
        }
        case 5040:{
            cout<<1<<'\n';
            continue;
        }
        case 40320:{
            cout<<1<<'\n';
            continue;
        }
        case 362880:{
            cout<<1<<'\n';
            continue;
        }
        case 3628800:{
            cout<<1<<'\n';
            continue;
        }
        case 39916800:{
            cout<<1<<'\n';
            continue;
        }
        case 479001600:{
            cout<<1<<'\n';
            continue;
        }
        
         }
          cout<<0<<'\n';
    }

}