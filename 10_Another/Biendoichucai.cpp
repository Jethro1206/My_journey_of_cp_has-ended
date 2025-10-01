//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

string s;
int hoa = 0, thuong = 0;

void ReadInput() {
    cin >> s;
}
void solve() {
    for (int i = 0; i < s.size(); ++i) {
        if(s[i] >= 'a' && s[i] <= 'z') ++thuong;
        else ++hoa;
    }
    if (hoa > thuong) {
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] >= 'a' && s[i] <= 'z') cout <<(char)toupper(s[i]);
            else cout << s[i];
        }
    }else {
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] >= 'A' && s[i] <= 'Z') cout <<(char)tolower(s[i]);
            else cout << s[i];
        }      
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}