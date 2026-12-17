#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    string s;
    cin >> a >> b >> s;

    if ((int)s.size() != a + b + 1) {
        cout << "No\n";
        return 0;
    }

    if (s[a] != '-') {
        cout << "No\n";
        return 0;
    }

    for (int i = 0; i < (int)s.size(); ++i) {
        if (i == a) continue;
        if (s[i] < '0' || s[i] > '9') {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
    return 0;
}
