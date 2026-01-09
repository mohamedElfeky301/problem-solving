#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a[105];
        int n, d;
        cin >> n >> d;

        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a, a + n);

        if (a[n - 1] <= d)
            cout << "Yes\n";
        else if (a[0] + a[1] <= d)
            cout << "Yes\n";
        else
            cout << "No\n";
    }

    return 0;
}

