
#include <iostream>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    int result = 0;

    for (int i = 0; i < n; ++i)
    {
        int num;
        cin >> num;

        bool digits[10] = {false};

        int temp = num;
        while (temp > 0)
        {
            int d = temp % 10;
            digits[d] = true;
            temp /= 10;
        }


        bool is_good = true;
        for (int d = 0; d <= k; ++d)
        {
            if (!digits[d])
            {
                is_good = false;
                break;
            }
        }

        if (is_good)
            result++;
    }

    cout << result << endl;

    return 0;
}
