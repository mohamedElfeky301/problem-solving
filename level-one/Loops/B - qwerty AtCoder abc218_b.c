#include <iostream>
using namespace std;

int main() {
    int P[26];
    for (int i = 0; i < 26; ++i) {
        cin >> P[i];
    }

    for (int i = 0; i < 26; ++i) {
        char letter = 'a' + (P[i] - 1);
        cout << letter;
    }

    cout << endl;
    return 0;
}
