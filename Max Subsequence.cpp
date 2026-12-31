#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    if (!(cin >> n >> s)) return 0;

    int ans = 1;
    for (int i = 1; i < n; ++i) {
        if (s[i] != s[i - 1]) {
            ++ans;
        }
    }

    cout << ans << '\n';
    return 0;
}
