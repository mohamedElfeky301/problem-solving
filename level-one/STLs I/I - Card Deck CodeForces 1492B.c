
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<int> p(n);
        for (int i = 0; i < n; i++){
            cin >> p[i];
        }
        vector<int> pos(n + 1);
        for (int i = 0; i < n; i++){
            pos[p[i]] = i;
        }

        vector<int> result;
        int r = n;
        for (int val = n; val >= 1; val--){
            if (pos[val] < r){

                for (int j = pos[val]; j < r; j++){
                    result.push_back(p[j]);
                }
                r = pos[val];
            }
        }


        for (int x : result){
            cout << x << " ";
        }
        cout << "\n";
    }
    return 0;
}
