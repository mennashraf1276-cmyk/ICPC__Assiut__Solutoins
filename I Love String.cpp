#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    while (n--) {
        string s, t;
        cin >> s >> t;

        string res;
        res.reserve(s.size() + t.size());

        size_t max_len = max(s.size(), t.size());
        for (size_t i = 0; i < max_len; ++i) {
            if (i < s.size()) res.push_back(s[i]);
            if (i < t.size()) res.push_back(t[i]);
        }

        cout << res << '\n';
    }

    return 0;
}
