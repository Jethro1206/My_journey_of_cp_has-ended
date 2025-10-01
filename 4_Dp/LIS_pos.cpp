//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, a[N], f[N], sz = 0;
vector<int> s, res;

void ReadInput() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    s.push_back(a[1]);
    f[1] = 1;

    for(int i = 2; i <= n; ++i) {
        if(a[i] > s.back()) {
            s.push_back(a[i]);
            f[i] = s.size();
        }else {
            int p = lower_bound(s.begin(), s.end(), a[i]) - s.begin();
            s[p] = a[i];
            f[i] = p + 1;
        }
    }
    //f là độ dài của dài con tăng dần dài nhất kết thúc tại i;
    sz = s.size();
    
    for(int i = n; i >= 1; --i) {
        if(f[i] == sz) { 
            res.push_back(i);
            sz--;
        }
    }  
    reverse(res.begin(), res.end());

    for(int it : res) {
        cout << it <<" ";
    }

    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
