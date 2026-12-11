#include <iostream>

using namespace std;

int main() {
    double n;
    cin >> n;

    int x = n;
    double y = n - x;

    if (y == 0) {
        cout << "int " << x << endl;
    } else {
        cout << "float " << x << " " << y << endl;
    }

    return 0;
}
