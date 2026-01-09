
#include <iostream>
using namespace std;

int main() {
    int lights[3][3];
    int res[3][3];

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cin >> lights[i][j];
            res[i][j] = 1;
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            int t = lights[i][j];
            if(i > 0) t += lights[i - 1][j];
            if(i < 2) t += lights[i + 1][j];
            if(j > 0) t += lights[i][j - 1];
            if(j < 2) t += lights[i][j + 1];
            if(t % 2 != 0) res[i][j] = 0;
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << res[i][j];
        }
        cout << "\n";
    }

    return 0;
}
