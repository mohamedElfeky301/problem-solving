
#include <iostream>
using namespace std;

int sum(int arr[], int n) {
    if (n == 0) return 0;
    return arr[n - 1] + sum(arr, n - 1);
}

int main() {
    int t;
    cin >> t;

    for (int casenum = 1; casenum <= t; casenum++) {
        int N;
        cin >> N;
        int arr[100]; // حسب القيود N <= 100

        for (int i = 0; i < N; i++) {
            cin >> arr[i];
        }

        int res = sum(arr, N);
        cout << "Case " << casenum << ": " << res << "\n";
    }

    return 0;
}
