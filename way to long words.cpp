#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        string s;
        cin >> s;
        if (s.size() > 10) {
            cout << s.front() << (s.size() - 2) << s.back() << '\n';
        } else {
            cout << s << '\n';
        }
    }

    return 0;
}
