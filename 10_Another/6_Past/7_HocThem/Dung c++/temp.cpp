#include <bits/stdc++.h>
using namespace std;
const int N = 1e6+9;
long long a[N],DD[N],n,maxx = 0,b[N],m,x,t; // do k rõ N bn nên t đặt 1e6 10^6, mà chắc nó là 10^6;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        if(DD[x]==0){
            m++;
            a[m] = x; // do in ra 1 lần thì ra rút gọn mảng đi
        }
        DD[x]++;
        maxx = max(DD[x],maxx);
    }
    for(int i=1;i<=m;i++){
        if(DD[a[i]]==maxx){
            t++;
            b[t] = a[i];
        }
    }
    //do theo tt tăng dần nên ta sort
    sort(b+1,b+t+1);
    cout<<t<<'\n';//số lượng
    for(int i=1;i<=t;i++){
        cout<<b[i]<<'\n';
    }
    cout<<maxx; // số lần xh nhiều nhất
    
}