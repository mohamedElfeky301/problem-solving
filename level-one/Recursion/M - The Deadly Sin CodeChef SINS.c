
#include <iostream>
using namespace std;
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        long long X, Y;
        cin >> X >> Y;
        if (X == 0 || Y == 0)
            cout << (X + Y) << endl;
        else
            cout << (2 * gcd(X, Y)) << endl;
    }
    return 0;
}

