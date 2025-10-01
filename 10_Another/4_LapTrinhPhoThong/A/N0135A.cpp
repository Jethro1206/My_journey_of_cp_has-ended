#include <bits/stdc++.h>
using namespace std;
int main(){
    int k,n;
    cin>>n>>k;
    for(int q=0;q<n;q++){
        for(int r=1;r<k;r++){
            if(q==(n-r)/k){
                cout<<q<<" "<<r;
            }
        }
    }
    return 0;
}