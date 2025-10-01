//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;

int n, m, res[N];
struct pt{
    int i,com,j;
};
pt comp[N];
string a[N];

int turn(char x){
    return ((int)(x-'0'));
}

void add(){
    cin >> n >> m;
    fo(i,1,m){
        cin >> a[i];    
        string save = "";
        for(int j = 1; j < a[i].size()-1; ++j) save = save + a[i][j];
        if(save == "<") comp[i] = {turn(a[i][0]),1,turn(a[i][a[i].size()-1])};
        if(save == ">") comp[i] = {turn(a[i][0]),2,turn(a[i][a[i].size()-1])};
        if(save == "<=") comp[i] = {turn(a[i][0]),3,turn(a[i][a[i].size()-1])};
        if(save == ">=") comp[i] = {turn(a[i][0]),4,turn(a[i][a[i].size()-1])};
        if(save == "=") comp[i] = {turn(a[i][0]),5,turn(a[i][a[i].size()-1])};
         /*
            1 = "<"
            2 = ">"
            3 = "<="
            4 = ">="

        */
    }
    memset(res,0,sizeof(res));
}

void solve(){
    fo(i,1,m){
        if(comp[i].com == 1){
            if(res[comp[i].i] < res[comp[i].j]) continue;
            else res[comp[i].j] = res[comp[i].i] + 1;
        }else if(comp[i].com == 2){
            if(res[comp[i].i] > res[comp[i].j]) continue;
            else res[comp[i].i] = res[comp[i].j] + 1;
        }else if(comp[i].com == 5){
            if(res[comp[i].i] == res[comp[i].j]) continue;
            if(res[comp[i].i-1] > res[comp[i].i] && res[comp[i].j] > res[comp[i].i-1] || res[comp[i].i-1] < res[comp[i].i] && res[comp[i].j] < res[comp[i].i-1]){
                res[comp[i].j] = res[comp[i].i];
                continue;
            }else if(res[comp[i].i+1] > res[comp[i].i] && res[comp[i].j] > res[comp[i].i+1] || res[comp[i].i+1] < res[comp[i].i] && res[comp[i].j] < res[comp[i].i+1]){
                res[comp[i].j] = res[comp[i].i];
                continue;
            }
            if(res[comp[i].j-1] > res[comp[i].j] && res[comp[i].i] > res[comp[i].j-1] || res[comp[i].j-1] < res[comp[i].j] && res[comp[i].i] < res[comp[i].j-1]){
                res[comp[i].i] = res[comp[i].j];
                continue;
            }else if(res[comp[i].j+1] > res[comp[i].j] && res[comp[i].i] > res[comp[i].j+1] || res[comp[i].j+1] < res[comp[i].j] && res[comp[i].i] < res[comp[i].j+1]){
                res[comp[i].i] = res[comp[i].j];
            }
            if(res[comp[i].j] == res[comp[i].j-1] || res[comp[i].j] == res[comp[i].j +1]){
                res[comp[i].i] = res[comp[i].j];
                continue;
            }   
            if(res[comp[i].i] == res[comp[i].i-1] || res[comp[i].i] == res[comp[i].i +1]) {
                cout << ":D";
                res[comp[i].j] = res[comp[i].i];
                continue;
            } 


        }else if(comp[i].com == 4){
            if(res[comp[i].i] >= res[comp[i].j]) continue;
            if(res[comp[i].i-1] > res[comp[i].i] && res[comp[i].j]  + 1> res[comp[i].i-1] || res[comp[i].i-1] < res[comp[i].i] && res[comp[i].j] + 1 < res[comp[i].i-1]){
                res[comp[i].j] = res[comp[i].i] + 1;
                continue;
            }else if(res[comp[i].i+1] > res[comp[i].i] && res[comp[i].j]  + 1> res[comp[i].i+1] || res[comp[i].i+1] < res[comp[i].i] && res[comp[i].j] + 1< res[comp[i].i+1]){
                res[comp[i].j] = res[comp[i].i] + 1;
                continue;
            }
            if(res[comp[i].j-1] > res[comp[i].j] && res[comp[i].i] + 1> res[comp[i].j-1] || res[comp[i].j-1] < res[comp[i].j] && res[comp[i].i] + 1< res[comp[i].j-1]){
                res[comp[i].i] = res[comp[i].j];
                continue;
            }else if(res[comp[i].j+1] > res[comp[i].j] && res[comp[i].i] + 1 > res[comp[i].j+1] || res[comp[i].j+1] < res[comp[i].j] && res[comp[i].i] + 1 < res[comp[i].j+1]){
                res[comp[i].i] = res[comp[i].j] + 1;
            }
            if(res[comp[i].j] == res[comp[i].j-1] || res[comp[i].j] == res[comp[i].j +1]){
                res[comp[i].i] = res[comp[i].j] + 1;
                continue;
            }   
            if(res[comp[i].i] == res[comp[i].i-1] || res[comp[i].i] == res[comp[i].i +1]) {
                res[comp[i].j] = res[comp[i].i] + 1;
                continue;
            }

        }else if(comp[i].com == 3){
            swap(comp[i].i, comp[i].j);
            if(res[comp[i].i] >= res[comp[i].j]) continue;
            if(res[comp[i].i-1] > res[comp[i].i] && res[comp[i].j]  + 1> res[comp[i].i-1] || res[comp[i].i-1] < res[comp[i].i] && res[comp[i].j] + 1 < res[comp[i].i-1]){
                res[comp[i].j] = res[comp[i].i] + 1;
                continue;
            }else if(res[comp[i].i+1] > res[comp[i].i] && res[comp[i].j]  + 1> res[comp[i].i+1] || res[comp[i].i+1] < res[comp[i].i] && res[comp[i].j] + 1< res[comp[i].i+1]){
                res[comp[i].j] = res[comp[i].i] + 1;
                continue;
            }
            if(res[comp[i].j-1] > res[comp[i].j] && res[comp[i].i] + 1> res[comp[i].j-1] || res[comp[i].j-1] < res[comp[i].j] && res[comp[i].i] + 1< res[comp[i].j-1]){
                res[comp[i].i] = res[comp[i].j];
                continue;
            }else if(res[comp[i].j+1] > res[comp[i].j] && res[comp[i].i] + 1 > res[comp[i].j+1] || res[comp[i].j+1] < res[comp[i].j] && res[comp[i].i] + 1 < res[comp[i].j+1]){
                res[comp[i].i] = res[comp[i].j] + 1;
            }
            if(res[comp[i].j] == res[comp[i].j-1] || res[comp[i].j] == res[comp[i].j +1]){
                res[comp[i].i] = res[comp[i].j] + 1;
                continue;
            }    
            if(res[comp[i].i] == res[comp[i].i-1] || res[comp[i].i] == res[comp[i].i +1]) {
                res[comp[i].j] = res[comp[i].i] + 1;
                continue;
            }

        }
    }
    fo(i,1,n){
        cout << res[i] <<" ";
    }


}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("REL.inp","r",stdin);
    freopen("REL.out","w",stdout);
    add();
    solve();
}