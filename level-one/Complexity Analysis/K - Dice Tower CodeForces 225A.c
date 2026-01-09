
#include <iostream>
#include <set>
using namespace std;

int opposite(int x) {
    return 7 - x;
}

int main() {
    int n, top;
    cin >> n >> top;

    int a[105], b[105];
    for (int i = 0; i < n; ++i) {
        cin >> a[i] >> b[i];
    }


    int bottom = opposite(top);

    for (int i = 0; i < n; ++i) {
        int x = a[i], y = b[i];
        int z = opposite(bottom);

        set<int> faces = {x, y, z, opposite(x), opposite(y), bottom};

        if (faces.size() != 6) {
            cout << "NO" << endl;
            return 0;
        }


        bottom = z;
    }

    cout << "YES" << endl;
    return 0;
}
