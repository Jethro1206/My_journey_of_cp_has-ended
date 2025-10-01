#include <bits/stdc++.h>
using namespace std;

int sosanh(string a,string b){

    while(a.size()<b.size()){
        a = '0'+a;
    }
    while(a.size()>b.size()){
        b = '0'+b;
    }
    if(a<b) return -1;
    if(a==b) return 0;
    if(a>b) return 1;
}
string a,b;
int main(){
    getline(cin,a);
    getline(cin,b);
    cout<<sosanh(a,b);

}