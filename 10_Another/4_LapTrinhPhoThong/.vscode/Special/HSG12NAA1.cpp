#include <bits/stdc++.h>
using namespace std;
long long a,b,s=0;
int main(){
    cin>>a>>b;
        for(int i=1;i<=sqrt(a);i++){
            if(a%i==0){
                if(b%(3*i)==0){
                    s+=i;
                }
                if(i!=(a/i)){
                    if(b%(3*(a/i))==0){
                        s+=(a/i);
                    }
                }
            }
        }
        cout<<s;
        return 0;
}                        
        
