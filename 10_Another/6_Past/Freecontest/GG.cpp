#include <bits/stdc++.h>
using namespace std;
long long t;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>t;
    while(t--){
    long long A,B,N,M,x,y,z,g;
    cin>>A>>B>>N>>M;
    x = (A*M)/(M+1);
    y = N/(M+1);
    g = y*(A*M);
    if(N%(M+1)!=0){
        if(A>B){
            g+= (N%(M+1))*B;
        }else{
            g+=(N%(M+1))*A;
        }
    }
    if(g>(B*N)){
        cout<<B*N<<'\n';
    }else{
    cout<<g<<'\n';
    }
    }

    //2 - 1







}
