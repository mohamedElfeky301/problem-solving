
#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    int count = 0;

    if (n >= 1 && n <= 50) {
        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                count++;
            }
        }
    }

    cout << count << "\n";
    return 0;
}
