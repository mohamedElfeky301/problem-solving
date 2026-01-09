
#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int k;
        cin >> k;
        string s;
        cin >> s;

        int minutes = 0;
        bool changed = true;

        while (changed) {
            changed = false;
            string temp = s;

            for (int i = 0; i < k - 1; i++) {
                if (s[i] == 'A' && s[i + 1] == 'P') {
                    temp[i + 1] = 'A';
                    changed = true;
                }
            }

            if (changed) {
                minutes++;
                s = temp;
            }
        }

        cout << minutes << "\n";
    }

    return 0;
}
