
#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& v) {
    cout << v.size() << ' ';
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << ' ';
    }
    cout << '\n';
}

int main() {
    vector<int> pos, neg, zero;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x > 0)
            pos.push_back(x);
        else if (x < 0)
            neg.push_back(x);
        else
            zero.push_back(x);
    }

    vector<int> group1, group2, group3;


    group1.push_back(neg.back());
    neg.pop_back();


    if (neg.size() % 2 != 0) {
        group3.push_back(neg.back());
        neg.pop_back();
    }


    for (int x : pos) group2.push_back(x);
    for (int x : neg) group2.push_back(x);


    for (int x : zero) group3.push_back(x);


    print(group1); // < 0
    print(group2); // > 0
    print(group3); // = 0

    return 0;
}
