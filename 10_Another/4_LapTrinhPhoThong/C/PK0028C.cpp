#include <bits/stdc++.h>
using namespace std;
long long n,d=1,gmax = LLONG_MIN;
struct pt{
    long long dau,cuoi,vt;
};
pt a[1000009];
bool cmp(pt U, pt V){
    return(U.cuoi<V.cuoi||(U.cuoi==V.cuoi&&U.vt<V.vt));
}
long long p[1000009];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i].dau>>a[i].cuoi;
        a[i].vt =  i;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
       long long c = a[i].cuoi;
        for(int j=i;j<=n;j++){
            if(i!=j&&a[j].dau<=c){
                d++;
            }
        }
        gmax = max(d,gmax);
        d = 0;
    }
    cout<<gmax;
}