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
        if (s.find("010") != string::npos || s.find("101") != string::npos) {
            cout << "Good\n";
        } else {
            cout << "Bad\n";
        }
    }

    return 0;
}
