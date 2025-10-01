#include <bits/stdc++.h>
using namespace std;
long long n,t=0,s=0,temp=1;
int main(){
    while(t<50){
        t++;
        s+=temp;
        temp+=3;
    }
    cout<<s;
}