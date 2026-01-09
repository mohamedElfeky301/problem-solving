#include <iostream>
using namespace std;


int main() {
    int a, b;
    cin >> a;
    cin >> b;
    int sum = a + b;
    int difference = a - b;
    int product = a * b;
    int large = sum;
    if (difference > large)
        large = difference;
    if (product > large)
        large = product;
    cout << large << "\n";

    return 0;
}
