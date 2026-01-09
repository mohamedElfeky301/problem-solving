#include <iostream>
using namespace std;

int main() {
    string S;
    cin >> S;

    if (S == "RRR")
        cout << 3 << "\n";
    else if (S == "SRR" || S == "RRS")
        cout << 2 << "\n";
    else if (S.find('R') != string::npos)
        cout << 1 << "\n";
    else
        cout << 0 << "\n";

    return 0;
}
