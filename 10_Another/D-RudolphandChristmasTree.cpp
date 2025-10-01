    #include <bits/stdc++.h>
    using namespace std;
    
    const int N=1e6+9;

    #define ll long long
    #define ii pair<ll,ll>
    #define fo(i,a,b) for (int i=a; i<=b; i++)
    
    ll t, n,y[N],h,d;
    void solve(){
    }

    int main(){
        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        //freopen("D-RudolphandChristmasTree.inp","r",stdin);
        //freopen("D-RudolphandChristmasTree.out","w",stdout);

        cin >> t;
        while(t--){
            cin >> n >> d >> h;
            fo(i,1,n) cin >> y[i];
            sort(y+1,y+n+1);
            long double cao = h,maxx = 0.0, res = 0.0, dec = 0;

            fo(i,2,n){
                ll s = (y[i]-y[i-1]);
                long double dec = 0.0;
                if( s < h) {
                    dec = (long double)(h-s)*(h-s)*d/(2*h);

                }
                res+=(long double)(d*h)/2;
                res-=dec;

            }
            cout<<fixed<<setprecision(10);
                res+=(long double)(d*h)/2;
                cout << res << '\n';
            solve();
        }

    }