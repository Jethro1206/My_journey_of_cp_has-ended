//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e3 + 5;

bitset<N> b[N];

long long n, m, ans;
char s;

void ReadInput() {
	cin >> n;
	for(int i = 1; i <= n; ++i) {
		for(int j = 1; j <= n; ++j) {
            cin >> s;
			b[i][j] = (s == '1' ? 1 : 0); 	
        }
	}
}
void solve() {
	for(int i = 1; i <= n; ++i) {
		for(int j = i + 1; j <= n; ++j) {
			if(b[i][j])
				ans += (long long)(b[i] & b[j]).count();
		}

	}
	cout << ans / 3;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}