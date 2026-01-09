
#include <iostream>
#include <cmath>
using namespace std;

int powerSum(int X, int N, int current_number = 1) {
    int power = pow(current_number, N);
    if (power > X) {
        return 0;
    }
    if (power == X) {
        return 1;
    }
    return powerSum(X - power, N, current_number + 1) + powerSum(X, N, current_number + 1);
}
int main() {
    int X, N;
    cin >> X >> N;
    cout << powerSum(X, N) << endl;
    return 0;
}
