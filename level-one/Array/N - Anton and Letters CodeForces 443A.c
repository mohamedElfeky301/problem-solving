
#include <iostream>
using namespace std;
int main() {
    string n;
    getline(cin, n);
    int count = 0;
    bool seen[26] = {false};

    for (int i = 0; i < n.length(); i++) {
        if (n[i] >= 'a' && n[i] <= 'z') {
            int pos = n[i] - 'a';
            if (!seen[pos]) {
                seen[pos] = true;
                count++;
            }
        }
    }

    cout << count << "\n";
    return 0;
}
