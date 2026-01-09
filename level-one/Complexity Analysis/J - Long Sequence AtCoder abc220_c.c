
#include <iostream>
using namespace std;

const int MAX_N = 100000;
int main() {
    int N;
    cin >> N;

    long long A[MAX_N];
    long long sumA = 0;

    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        sumA += A[i];
    }

    long long X;
    cin >> X;


    long long full_copies = X / sumA;
    long long current_sum = full_copies * sumA;
    long long count = full_copies * N;


    for (int i = 0; i < N; ++i) {
        current_sum += A[i];
        count++;
        if (current_sum > X) {
            break;
        }
    }

    cout << count << endl;
    return 0;
}
