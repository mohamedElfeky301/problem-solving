

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[105];
    int max_height = -1;
    int max_index = -1;

    int min_height = 101;
    int min_index = -1;


    for (int i = 0; i < n; i++)
    {
        cin >> a[i];


        if (a[i] > max_height)
        {
            max_height = a[i];
            max_index = i;
        }


        if (a[i] <= min_height)
        {
            min_height = a[i];
            min_index = i;
        }
    }


    int steps = max_index + (n - 1 - min_index);


    if (min_index < max_index)
    {
        steps -= 1;
    }

    cout << steps << endl;
    return 0;
}
