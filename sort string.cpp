#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;

    int freq[26] = {0};
    char c;
    for (long long i = 0; i < n && (cin >> c); ++i) {
        if (c >= 'a' && c <= 'z') {
            freq[c - 'a']++;
        }
    }

    for (int i = 0; i < 26; ++i) {
        char ch = static_cast<char>('a' + i);
        for (int cnt = 0; cnt < freq[i]; ++cnt) {
            cout << ch;
        }
    }
    cout << '\n';

    return 0;
}
