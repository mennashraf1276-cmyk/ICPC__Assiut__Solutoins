#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    for (char &c : s) {
        if (c == ',') {
            c = ' ';
        } else if (isupper(static_cast<unsigned char>(c))) {
            c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        } else if (islower(static_cast<unsigned char>(c))) {
            c = static_cast<char>(toupper(static_cast<unsigned char>(c)));
        }
    }

    cout << s << '\n';

    return 0;
}
