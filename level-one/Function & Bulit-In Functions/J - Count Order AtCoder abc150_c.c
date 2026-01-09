
#include <iostream>
#include <algorithm>
#include <cmath> // لاستخدام abs
using namespace std;

int main() {
    int N;
    cin >> N;

    int P[8], Q[8];
    for (int i = 0; i < N; i++) cin >> P[i];
    for (int i = 0; i < N; i++) cin >> Q[i];

    int perm[8];
    for (int i = 0; i < N; i++) perm[i] = i + 1;

    int count = 0;
    int a = -1, b = -1;

    do {
        bool matchP = true, matchQ = true;
        for (int i = 0; i < N; i++) {
            if (perm[i] != P[i]) matchP = false;
            if (perm[i] != Q[i]) matchQ = false;
        }

        if (matchP) a = count;
        if (matchQ) b = count;

        count++;

    } while (next_permutation(perm, perm + N));

    cout << abs(a - b) << endl;

    return 0;
}
