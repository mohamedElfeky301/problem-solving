
#include <iostream>
#include <string>
using namespace std;

bool isDiverse(string s) {
    int freq[26] = {0};


    for (int i = 0; i < s.size(); i++) {
        int idx = s[i] - 'a';
        freq[idx]++;
        if (freq[idx] > 1) return false;
    }

    int min_char = 26;
    int max_char = -1;


    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            if (i < min_char) min_char = i;
            if (i > max_char) max_char = i;
        }
    }


    if (max_char - min_char == s.size() - 1) return true;
    else return false;
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        if (isDiverse(s))
            cout << "Yes\n";
        else
            cout << "No\n";
    }

    return 0;
}
