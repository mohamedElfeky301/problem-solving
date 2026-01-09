
#include <bits/stdc++.h>
using namespace std;

int main() {
    string n;
    cin >> n;

    int length = n.length();
    int res = 0;
    for (int i = 1; i < length; i++) {
        res += (1 << i);  // pow(2, i)
    }

    int binary_value = 0;
    for (int i = 0; i < length; i++) {
        if (n[i] == '7') {
            binary_value += (1 << (length - i - 1));
        }
    }


    res += binary_value + 1;

    cout << res << "\n";
    return 0;
}
