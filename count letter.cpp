#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long freq[26] = {0};
    char c;
    while (cin >> c) {
        if (c >= 'a' && c <= 'z') {
            freq[c - 'a']++;
        }
    }

    for (int i = 0; i < 26; ++i) {
        if (freq[i] > 0) {
            cout << static_cast<char>('a' + i) << " : " << freq[i] << '\n';
        }
    }

    return 0;
}
