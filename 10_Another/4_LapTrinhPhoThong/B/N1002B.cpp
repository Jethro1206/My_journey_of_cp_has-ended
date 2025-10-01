#include <bits/stdc++.h>
using namespace std;
const int N=1e7;
long long a,b,d=0;
bool check(long long x)
{
    int dem = 0;
    for(int i = 1; i <= sqrt(x); i++){
        if(x%i == 0){
            dem++;
            int j = x/i;
            if(j != i)
                dem++;
        }
        if(dem > 3)
            break;
    }
    if(dem == 3)
        return true;
    else
        return false;
}
int main(){
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(check(a[i])==true) d++;
    }
    cout<<d;
}

