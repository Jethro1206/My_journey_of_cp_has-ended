#include <bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,c,Delta;
    cin>>a>>b>>c;
    Delta = b*b - 4*a*c;
    if(Delta>0){
        cout<<"TWO";
        return 0;
    }
    if(Delta==0){
        cout<<"ONE";
        return 0;
    }
    if(Delta < 0){
        cout<<"NOSOL";
        return 0;
    }

}