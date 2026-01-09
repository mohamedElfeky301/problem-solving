
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int cnt = 0;
    int current_level = 1;

    while (1) {
        int needed = current_level * (current_level + 1) / 2;
        if (n - needed >= 0) {
            cnt++;
            n -= needed;
            current_level++;
        } else {
            break;
        }
    }

    cout << cnt << "\n";
    return 0;
}
