
#include <iostream>
#include <string>
using namespace std;


int superDigit(string n) {
    if (n.length() == 1)
        return stoi(n);

    long long sum = 0;
    for (char digit : n) {
        sum += digit - '0';
    }

    return superDigit(to_string(sum));
}


int superDigit(string n, int k) {
    long long initial_sum = 0;
    for (char digit : n) {
        initial_sum += digit - '0';
    }

    initial_sum *= k;

    return superDigit(to_string(initial_sum));
}

int main() {
    string n;
    int k;
    cin >> n >> k;

    cout << superDigit(n, k) << "\n";

    return 0;
}
