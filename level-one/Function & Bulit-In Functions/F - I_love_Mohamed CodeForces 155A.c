
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int amaze = 0;
    int score, maxscore, minscore;

    for (int i = 0; i < n; i++) {
        cin >> score;

        if (i == 0) {
            maxscore = score;
            minscore = score;
        } else {
            if (score > maxscore) {
                amaze++;
                maxscore = score;
            } else if (score < minscore) {
                amaze++;
                minscore = score;
            }
        }
    }

    cout << amaze << "\n";
    return 0;
}
