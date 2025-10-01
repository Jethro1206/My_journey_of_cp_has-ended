//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n;
multiset<int> s1, s2;

void ReadInput() {
    cin >> n;
}
void solve() {
    while (n--) {
        int type, x; cin >> type;
        if (type == 1) {
            cin >> x;
            s1.insert(x);

            auto it = s1.find(x);
            if (it != prev(s1.end()) && it != s1.begin()) {
                s2.insert(x ^ *prev(it));
                s2.insert(x ^ *next(it));
                s2.erase(s2.find(*prev(it) ^ *next(it)));
            }else if(it == s1.begin() && it != prev(s1.end())) {
                s2.insert(x ^ *next(it));
            }else if(it != s1.begin() && it == prev(s1.end())) {
                s2.insert(x ^ *prev(it));
            }

        }else if (type == 2) {
            cin >> x;
            auto it = s1.find(x);
            if (it != prev(s1.end()) && it != s1.begin()) {
                s2.erase(s2.find(x ^ *prev(it)));
                s2.erase(s2.find(x ^ *next(it)));
                s2.insert(*prev(it) ^ *next(it));
            }else if(it == s1.begin() && it != prev(s1.end())) {
                s2.erase(s2.find(x ^ *next(it)));
            }else if(it != s1.begin() && it == prev(s1.end())) {
                s2.erase(s2.find(x ^ *prev(it)));
            }
            
            s1.erase(it);   

        }else {
            cout << *s2.begin() << '\n';
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}