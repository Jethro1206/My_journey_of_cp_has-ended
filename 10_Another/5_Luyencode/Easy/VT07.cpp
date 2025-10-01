#include <bits/stdc++.h>
using namespace std;
long long a[50],d,l=0;
int main(){
    for(int i=1;i<=11;i++){
        cin>>a[i];
    }
    d = a[11];
    for(int i=1;i<=10;i++){
        if(a[i]==d){
            cout<<i<<" ";
            l = 1;
        }
    }
    if(l==0){
        cout<<-1;
        return 0;
    }

}