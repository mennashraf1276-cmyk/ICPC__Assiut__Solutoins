#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    long long sum = 0;
    for (char c : s) {
        sum += (c - '0');
    }

    cout << sum << '\n';

    return 0;
}
