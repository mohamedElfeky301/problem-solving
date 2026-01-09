
#include <bits/stdc++.h>
using namespace std;

int arr[20];
int n;
long long ans = 1e18;


void bc(int idx, long long sum1, long long sum2) {
    if (idx == n) {
        ans = min(ans, abs(sum1 - sum2));
        return;
    }

    bc(idx + 1, sum1 + arr[idx], sum2);

    bc(idx + 1, sum1, sum2 + arr[idx]);
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    bc(0, 0, 0);
    cout << ans << "\n";
    return 0;
}
