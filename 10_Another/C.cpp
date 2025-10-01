//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int t;

void add() {
    long long sum = 0;
    for(int i = 1; i <= 10; ++i) {
        for(int j = 1; j <= 10; ++j) {
            char x;
            cin >> x;
            if(x == '.') continue;
            if(i == 1 || i == 10 || j == 1 || j == 10) {
                sum += 1;
                
            }else if(i == 2 || i == 9 || j == 2 || j == 9) {
                sum += 2;
            }else if(i == 3 || i == 8 || j == 3 || j == 8) {
                sum += 3;
            }else if(i == 4 || i == 7 || j == 4 || j == 7) {
                sum += 4;
            }else if(i == 5 || i == 6 || j == 5 || j == 6) {
                sum += 5;
            }
        }
    }
    cout << sum << '\n';

}
void solve() {
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) {
    add();
    solve();
    }

}