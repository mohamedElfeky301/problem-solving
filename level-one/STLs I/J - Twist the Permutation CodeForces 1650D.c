
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve_test_case() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> res(n); // to store the shift values
    for (int i = n; i >= 1; --i) {
        // Find the position of number i in the first i elements
        int pos = -1;
        for (int j = 0; j < i; ++j) {
            if (a[j] == i) {
                pos = j;
                break;
            }
        }

        if (pos == -1) {
            cout << -1 << "\n";
            return;
        }

        int d = (pos - (i - 1) + i) % i;
        res[i - 1] = d;

        // Undo the shift: rotate first i elements left by d
        rotate(a.begin(), a.begin() + d, a.begin() + i);
    }

    for (int i = 0; i < n; ++i)
        cout << res[i] << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve_test_case();
    }

    return 0;
}
