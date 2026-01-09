
#include <bits/stdc++.h>

using namespace std;

int main() {
    string S;
    cin >> S;

    for (int i = 0; i < S.length(); i++) {
        if (i % 2 == 0) {
            if (!islower(S[i])) {
                cout << "No" << endl;
                return 0;
            }
        } else {
            if (!isupper(S[i])) {
                cout << "No" << endl;
                return 0;
            }
        }
    }

    cout << "Yes" << endl;
    return 0;
}
