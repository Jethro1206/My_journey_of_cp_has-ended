#include <iostream>
#include <cmath>
using namespace std;
long long N,K,M = 1,M1,i=0;
int main(){
    cin>>N>>K;
    while(M>0){
        i++;
        M = K - (i*N);
        if(M==N){
            cout<<M;
            return 0;
        }
        if(M<N){
            M+=N;
            N = M;
            K = N;
        }
        
    }
    cout<<0;
    return 0;

    
}