

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int test = 0; test< t; ++test) {
        int n;
        cin >> n;

        int a[n];
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        int bad = 0;
        int min_price = a[n - 1];

        for (int i = n - 2; i >= 0; --i) {
            if (a[i] > min_price) {
                bad++;
            } else {
                min_price = a[i];
            }
        }

        cout << bad << "\n";
    }

    return 0;
}
