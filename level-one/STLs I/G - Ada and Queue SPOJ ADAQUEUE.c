
#include <bits/stdc++.h>
using namespace std;

int main() {
    int Q;
    cin >> Q;

    deque<int> dq;
    bool reversed = false;

    for (int i = 0; i < Q; ++i) {
        string cmd;
        cin >> cmd;

        if (cmd == "toFront") {
            int N;
            cin >> N;
            if (!reversed)
                dq.push_front(N);
            else
                dq.push_back(N);
        }
        else if (cmd == "push_back") {
            int N;
            cin >> N;
            if (!reversed)
                dq.push_back(N);
            else
                dq.push_front(N);
        }
        else if (cmd == "front") {
            if (dq.empty()) {
                cout << "No job for Ada?" << endl;
            } else {
                if (!reversed) {
                    cout << dq.front() << endl;
                    dq.pop_front();
                } else {
                    cout << dq.back() << endl;
                    dq.pop_back();
                }
            }
        }
        else if (cmd == "back") {
            if (dq.empty()) {
                cout << "No job for Ada?" << endl;
            } else {
                if (!reversed) {
                    cout << dq.back() << endl;
                    dq.pop_back();
                } else {
                    cout << dq.front() << endl;
                    dq.pop_front();
                }
            }
        }
        else if (cmd == "reverse") {
            reversed = !reversed;
        }
    }

    return 0;
}
