

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxh = arr[0], maxpos = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxh) {
            maxh = arr[i];
            maxpos = i;
        }
    }

    int minh = arr[0], minpos = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] <= minh) {
            minh = arr[i];
            minpos = i;
        }
    }

    int time = maxpos + (n - 1 - minpos);
    if (maxpos > minpos)
        time -= 1;


    cout << time << "\n";

    return 0;
}
