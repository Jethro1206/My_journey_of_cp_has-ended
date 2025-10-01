//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n;

string add(string num1, string num2) {
    int len1 = num1.length();
    int len2 = num2.length();

    if (len1 < len2) {
        return add(num2, num1);
    }

    string result = "";
    int carry = 0;

    for (int i = len1 - 1; i >= 0; i--) {
        int digit1 = num1[i] - '0';
        int digit2 = (i >= len1 - len2) ? num2[i - (len1 - len2)] - '0' : 0;

        int sum = digit1 + digit2 + carry;
        carry = sum / 10;
        result.push_back((sum % 10) + '0');
    }

    if (carry > 0) {
        result.push_back(carry + '0');
    }

    reverse(result.begin(), result.end());
    return result;
}
void ReadInput() {
    cin >> n;
}
void solve() {
    vector<string>f(101);
    f[1] = "1"; f[2] = "2";

    for(int i = 3; i <= 100; ++i) {
        f[i] = add(f[i - 1], f[i - 2]);
    }

    while(n--) {
        int x;
        cin >> x;
        cout << f[x] << '\n';
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}