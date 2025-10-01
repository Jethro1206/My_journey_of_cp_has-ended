#include <iostream>
#include <cmath>
#include <map>
using namespace std;
const int N = 1e5;
long long n,a[N],mid=0,s[N],dem;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i] = s[i-1] + a[i];
    }
    if(n%2!=0) mid = (1+n)/2;
    long long An,Binh;
    An = s[mid-1]-s[0];
    Binh = s[n]-s[mid];
    dem = mid-1;
    if(An<Binh){
        for(int i=mid+1;i<=n;i++){
            long long c = s[n]-s[i-1];
            if(c>An+a[i]){
                dem++;
            }
        }
        cout<<dem;
    }

}