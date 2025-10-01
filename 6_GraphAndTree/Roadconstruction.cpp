#include <bits/stdc++.h>
    using namespace std;

    const int N = 1e6;

    #define ll long long
    #define ii pair<ll,ll>
    #define fo(a,c,b) for(int a = c;a<=b;a++)

    ll lab[N],n,m;

    void make_set(int v){// gán
        lab[v]= v;
    }
    int find_set(int v){
        if(lab[v] == v){
            return v;
        }else{
            return lab[v] = find_set(lab[v]);
        }

    }
    int union_set(int a,int b){
        a = find_set(a);
        b = find_set(b);
        if(a==b) return 0;
        else{
            if(lab[a]>lab[b]) swap(a,b);   
            lab[a]+=lab[b];
            lab[b] = a;
            return 1;
        }
    }
    ll size(int x){
        return -lab[find_set(x)];
    }
        //tìm cha
    int main(){

        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        //freopen("A2.inp","r",stdin);
        //freopen("A2.out","w",stdout);
        cin>>n>>m;
        fo(i,1,n){
            make_set(i);
        }
        ll siz=n,large = 1;
        while(m--){
            ll x,y;
            cin>>x>>y;
            if(union_set(x,y)){
                large = max(large,size(x));
                siz--;
            }
            cout<<siz<<" "<<large<<'\n';
        }
                /* data */
        
        


    }