#include <iostream>

using namespace std;

int main() {
    long long N, M;
    cin >> N >> M;

    int l_N = N % 10;
    int l_M = M % 10;

    cout << l_N + l_M << endl;

    return 0;
}
