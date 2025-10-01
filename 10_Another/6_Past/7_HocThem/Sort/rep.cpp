    #include <bits/stdc++.h>
    using namespace std;

    const int N=1e6;
    #define ll long long
    #define fo(i,a,b) for (int i=a; i<=b; i++)

    struct pt{
        long long l,r;
    };
    bool cmp(pt U, pt V){
        return(U.r<V.r||(U.r==V.r&&U.l>V.l));
    }
    ll l,r,n,maxx,d=0,ui=0,p[N],x=0;
    set<long long, greater<long long>>m;
    pt a[N];
    int main(){
        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        freopen("rep.inp","r",stdin);
        freopen("rep.out","w",stdout);
        cin>>n;
        fo(i,1,n){
            cin>>a[i].l>>a[i].r;
        }
        sort(a+1,a+n+1,cmp);
        m.insert(a[1].r);
        m.insert(a[1].r-1);
        set<long long, greater<long long>>::iterator k;
        fo(i,2,n){
            if(a[i].l==(*(m.begin()))){
                m.insert(a[i].r);
            }else if(a[i].l>(*(m.begin()))){
                m.insert(a[i].r);
                m.insert(a[i].r-1);
            } 
            k = m.upper_bound(a[i].l);
            
            if((*(--k))>=(*(m.begin()))){
                m.insert(a[i].r );
            }
        }
        cout<<m.size();
        cout<<'\n';
        for(auto it:m){
            cout<<it<<" ";
        }

    }
