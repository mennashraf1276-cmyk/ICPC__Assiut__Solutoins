#include <iostream>
#include <string>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s, t;
    if (!(cin >> s >> t)) return 0;
 
    cout << s.length() << ' ' << t.length() << '\n';
    cout << s << ' ' << t << '\n';
 
    return 0;
}
