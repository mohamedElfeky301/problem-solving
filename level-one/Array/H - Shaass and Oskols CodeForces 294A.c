
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int birds[102];
    for (int i = 0; i < n; i++) {
        cin >> birds[i];
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        x--;
        y--;

        if (x > 0)
            birds[x - 1] += y;


        if (x < n - 1)
            birds[x + 1] += (birds[x] - y - 1);


        birds[x] = 0;
    }

    for (int i = 0; i < n; i++) {
        cout << birds[i] << "\n";
    }

    return 0;
}
