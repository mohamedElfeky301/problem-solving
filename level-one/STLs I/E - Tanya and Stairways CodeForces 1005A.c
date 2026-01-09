
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    vector<int> steps;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        count++;
        if (a[i] == 1 && i != 0) {
            steps.push_back(count - 1);
            count = 1;
        }
    }

    steps.push_back(count);
    cout << steps.size() << "\n";
    for (int i = 0; i < steps.size(); ++i) {
        cout << steps[i];
        if (i != steps.size() - 1)
            cout << " ";
    }
    cout << "\n";

    return 0;
}
