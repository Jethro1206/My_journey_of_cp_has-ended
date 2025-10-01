#include <bits/stdc++.h>
using namespace std;
long long a[100000],d[100000],t;
long long p,k;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
  freopen("capso.INP","r",stdin);
   freopen("capso.OUT","w",stdout);
    cin>>t;
    while(t--){
        cin>>k;
        int s= k-2,p=k-2;
        while(s>=0){
            if(s-2<=0) break;
            p+=s-2;
            s-=2;
        }
        cout<<p<<'\n';
    }
}
/* 

1 2 3 4 5
1 2
1 3
1 4
2 3



1 2 3 4 5 6 6 = 6
1 2
1 3
1 4
1 5
2 3
2 4


1 2 3 4 5 6 7
1 2
1 3
1 4
1 5
1 6
2 3
2 4
2 5
3 4

1 2 3 4 5 6 7 8
1 2
1 3
1 4
1 5
1 6
1 7
2 3
2 4
2 5
2 6
3 4
3 5

1 2 3 4 5 6 7 8 9
1 2
1 3
1 4
1 5
2 3
2 4
2 5
3 4
3 5
4 5
*/  