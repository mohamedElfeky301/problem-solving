
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> prog, math, pe;

    for (int i = 0; i < n; i++) {
        int t;
        cin >> t;
        if (t == 1) prog.push_back(i + 1);
        else if (t == 2) math.push_back(i + 1);
        else if (t == 3) pe.push_back(i + 1);
    }

    int w = min({prog.size(), math.size(), pe.size()});
    cout << w << "\n";

    for (int i = 0; i < w; i++) {
        cout << prog[i] << " " << math[i] << " " << pe[i] << "\n";
    }

    return 0;
}
