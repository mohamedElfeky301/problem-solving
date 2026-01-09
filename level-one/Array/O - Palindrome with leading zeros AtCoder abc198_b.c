
#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    string N;
    cin >> N;

    bool can = false;

    for (int i = 0; i < 10; i++) {
        string m = N;
        reverse(m.begin(), m.end());

        if (N == m) {
            can = true;
            break;
        }

        N = "0" + N;
    }

    if (can)
        cout << "Yes" << "\n";
    else
        cout << "No" << "\n";

    return 0;
}
