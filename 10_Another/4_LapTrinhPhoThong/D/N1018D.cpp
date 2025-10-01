    #include <bits/stdc++.h>
    using namespace std;
    long long spp(long long n){
        long long sum=0;
        for(int i=1;i<=sqrt(n);i++){
            if(n%i==0){
                sum+=i;
                if((n/i)!=i) sum+=(n/i);
            }
        }
        return sum-n;
    }
    long long l,r,d=0,M[1000009];
    int main(){
        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        cin>>l>>r;
        for(int i=l;i<=r;i++){
           d++;
        }
        cout<<d;

    }