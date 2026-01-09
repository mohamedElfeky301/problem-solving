
#include <iostream>
using namespace std;

int moves(int n, int m){
    if (m % n != 0)
        return -1;

    int count = 0;
    int x = m / n;

    while (x % 2 == 0) {
        x /= 2;
        count++;
    }

    while (x % 3 == 0) {
        x /= 3;
        count++;
    }

    if (x != 1)
        return -1;

    return count;
}

int main() {
    int n, m;
    cin >> n >> m;
    cout << moves(n, m) << "\n";
    return 0;
}
