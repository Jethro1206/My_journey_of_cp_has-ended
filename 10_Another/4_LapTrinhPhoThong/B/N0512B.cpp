#include <bits/stdc++.h>
using namespace std;
long long n,a[200][200],sum1=0,sum2=0,max1=0;
long long maxx(long long a,long long b, long long c){
    long long maxxx=0;
    maxxx = max(a,b);
    maxxx = max(maxxx,c);
    return maxxx;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }

    for(int i=0;i<n;i++){
        int sum1=0,sum2=0,row=0,col=i;
        while(row<n&&col<n){
            sum1+=a[row][col];
            sum2+=a[col][row];
            col++;
            row++;
        }
        max1 = maxx(max1,sum1,sum2);
    }
    cout<<max1;



}