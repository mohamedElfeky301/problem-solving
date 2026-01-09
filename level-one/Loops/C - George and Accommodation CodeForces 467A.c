#include <iostream>
using namespace std;

int main() {
    int n, pi, qi;
    int count = 0;
    cin >> n;

    for (int i =1; i <= n; i++) {
        cin >> pi >> qi;
        if (qi - pi >= 2) {
            count++;
        }
    }

    cout << count << "\n";
    return 0;
}
