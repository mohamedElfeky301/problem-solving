
#include <iostream>
using namespace std;

int main()
{
    int N, X;
    cin >> N >> X;

    const int MAX_SIZE = 100000;
    int arr[MAX_SIZE];

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    bool first = true;

    for (int i = 0; i < N; i++) {
        if (arr[i] != X) {
            if (!first)
                cout << " ";
            cout << arr[i];
            first = false;
        }
    }

    cout << "\n";
    return 0;
}
