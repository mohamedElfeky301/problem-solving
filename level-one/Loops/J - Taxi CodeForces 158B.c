
#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    int ones = 0, twos = 0, threes = 0, fours = 0;
    for (int i = 0; i < n; ++i) {
        int s;
        cin >> s;
        if (s == 1) ones++;
        else if (s == 2) twos++;
        else if (s == 3) threes++;
        else if (s == 4) fours++;
    }

    int taxis = 0;
    taxis += fours;
    int pair_3_1 = 0;
    if (threes <= ones) {
        pair_3_1 = threes;
    } else {
        pair_3_1 = ones;
    }
    taxis += pair_3_1;
    threes -= pair_3_1;
    ones -= pair_3_1;
    taxis += threes;
    taxis += twos / 2;
    twos = twos % 2;
    if (twos == 1) {
        if (ones >= 2) {
            ones -= 2;
        } else if (ones == 1) {
            ones -= 1;
        }

        taxis += 1;
    }
    if (ones > 0) {
        taxis += (ones + 3) / 4;
    }

    cout << taxis << endl;

    return 0;
}
