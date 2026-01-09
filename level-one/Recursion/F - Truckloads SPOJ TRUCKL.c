
#include <iostream>
using namespace std;

int pile(int crates, int load) {
    if (crates <= load) {
        return 1;
    }
    int left = crates / 2;
    int right = crates- left;
    return pile(left, load) + pile(right, load);
}

int main() {
    int crates, load;
    while (cin >> crates >> load){
    cout << pile(crates, load) << "\n";
    }
    return 0;
}
