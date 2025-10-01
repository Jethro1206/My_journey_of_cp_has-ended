#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n;
bool check = 1;
void gan(){
    long long i =n;
    while(i>=1&&a[i]==0){
        a[i] = 1;
        i = i-1;
    }
    if(i==0){
        check = 0;
    }else{
        if(a[i]!=1) a[i] = 0;
        else{
            a[i] = 2;
        }
    }
}
int main(){
    cin>>n;
    memset(a,0,n);
    while(check==1){
        for(int i=1;i<=n;i++) cout<<a[i];
        cout<<'\n';
        gan();
    }
    

}
