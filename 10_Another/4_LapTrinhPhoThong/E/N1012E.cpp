#include <bits/stdc++.h>
using namespace std;
long long n,d=0,a[500],b[500],dem,k=4,c[1000],t=0;
bool ktranguyento(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    if(n==1){
        cout<<4;  
        return 0;  
    }
    if(n==2){
        cout<<9;
        return 0;
    }
    if(n==3){
        cout<<14;
        return 0;
    }
    if(n==4){
        cout<<16;
        return 0;
    }
    if(n==5){
        cout<<15;
        return 0;
    }
    if(n==6){
        cout<<12;
        return 0;
    }
    a[1] = 2;
    a[2] = 3;
    a[3] = 5;
    a[4] = 7;
    b[1] = 1;
    b[2] = 3;
    b[3] = 7;
    b[4] = 9;
    n--;
    for(int X=1;X<=n;X++){
        for(int i=1;i<=k;i++){
            for(int j=1;j<=4;j++){
                if(ktranguyento(a[i]*10+b[j])==true){
                    t++;
                    c[t] = a[i]*10+b[j];

                }
            }
        }

        for(int p=1;p<=t;p++){
                a[p] = c[p];
        }
               k = t;
            t = 0;
    }
    cout<<k;
    
}   /*1\
2
3
5
7
23
29
31
37
53
59
71
73
79
233
239
293
311
313
317
373
379
593
599
719
733
739
797
2333
2339
2393
2399
2939
3119
3137
3733
3739
3793
3797
5939
7193
7331
7333
7393*/