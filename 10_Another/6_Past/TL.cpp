#include <bits/stdc++.h>
using namespace std;
struct pt{
    long long A,B;
};
    long long minn = LLONG_MAX , res = 0, sum=0,b[1000009],maxx = LLONG_MIN,c[1000009],d = 0,d1;
pt a[1000009];
long long n;
bool cmp(pt U, pt V){
    return (U.A<V.A||(U.A==V.A&&U.B>V.B));
}
void check(){
    maxx = LLONG_MIN; minn = LLONG_MAX; sum=0; d=0;
    for(int i=1;i<=n;i++){
        if(b[i]==1){
            minn = min(minn,a[i].A);
            maxx = max(maxx,a[i].A);
            sum+=a[i].B;
        }
    }
    for(int i=1;i<=n;i++){
        if(b[i]==1){
        if((sum-(maxx-minn))>res){
            res = (sum-(maxx-minn));
        }
        }
    }
}
void ql(int i){
    for(int j=0;j<=1;j++){
        b[i] = j;
        if(i==n){
            check();
        }else{
            ql(i+1);
        }
    }
}/*void check2(){
     maxx = LLONG_MIN; minn = LLONG_MAX; sum=0; d=0;
    for(int i=1;i<=n;i++){
        if(b[i]==1){
            minn = min(minn,a[i].A);
            maxx = max(maxx,a[i].A);
            sum+=a[i].B;
        }
    }
    if((sum-(maxx-minn))==res){
        for(int i=1;i<=n;i++){
            if(b[i]==1) cout<<i<<" ";

        }exit(0);
    }
}
void ql2(int i){
    for(int j=0;j<=1;j++){
        b[i] = j;
        if(i==n){
            check2();
        }else{
            ql2(i+1);
        }
    }
}
*/
void sub1(){
    ql(1);
    cout<<res;
    /*
    check2();
    ql2(1);*/
}
void sub2(){
    sort(a+1,a+n+1,cmp);
    res = a[1].B;
    sum = a[1].B;
    for(int i=2;i<=n;i++){
        if((sum+a[i].B)-(a[i].A-a[1].A)>=res){
            res  = (sum+a[i].B)-(a[i].A-a[1].A);
            sum+=a[i].B;


        }
    }
    cout<<res;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("TL.inp","r",stdin);
    freopen("TL.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i].A>>a[i].B;
    }
    if(n<=16) sub1();
    else{
        sub2();
    }
  // sub1();

}
