
#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    int max_turns = 0;
    int last_child = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        int turns = (a[i] + m - 1) / m;
        if (turns >= max_turns) {
            max_turns = turns;
            last_child = i + 1;
        }
    }
    cout << last_child <<"\n";

    return 0;
}
