#include <iostream>
using namespace std;
long double a,b,c;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>a>>b>>c;
    if((a/b)==c||(b/c)==a||(c/a)==b){
        cout<<"/";
    }else{
        cout<<"NOSOL";
    }
}




