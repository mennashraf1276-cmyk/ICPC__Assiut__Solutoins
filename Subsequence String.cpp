#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    const string target = "hello";
    size_t j = 0;

    for (char c : s) {
        if (j < target.size() && c == target[j]) {
            ++j;
        }
    }

    cout << (j == target.size() ? "YES\n" : "NO\n");
    return 0;
}
