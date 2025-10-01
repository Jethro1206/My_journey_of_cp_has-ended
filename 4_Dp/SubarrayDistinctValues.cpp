    #include <bits/stdc++.h>
    using namespace std;
    
    const int N=1e6+9;

    #define ll long long
    #define fo(i,a,b) for (int i=a; i<=b; i++)
    
    map<ll,ll>M;

    ll n,a[N],k,res = 0,d=0,check = 0;
    int main(){
        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        //freopen("SubarrayDistinctValues.inp","r",stdin);
        //freopen("SubarrayDistinctValues.out","w",stdout);


        cin>>n>>k;
        fo(i,1,n) cin>>a[i];
        
        long long i=1,j=1;
        
        fo(i,1,n){
            if(M[a[i]]==0){
               check++;
               M[a[i]]++;

            }
            d++;
            if(check==k&&M[a[i+1]]==0){
                res+=d*(d-1)/2;
                d=1;
                check=1;
                M[a[i]]++;
                M.clear();
            }
        }
        res+=d*(d-1)/2;
        cout<<res+n;

    //
    // d = 1;
    //

    /*
    
        5 2
        1 2 3 1 1
        1 2

    */
    }