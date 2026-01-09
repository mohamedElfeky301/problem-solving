
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n>>m;
    int arr[50];

    for (int i = 0; i < m; i++) {
        cin >> arr[i];
    }

       sort(arr,arr+m);
int min_diff=1000;

 for (int i = 0; i <= m-n; i++){
     int diff = arr[i + n - 1] - arr[i];
        if (diff < min_diff){
            min_diff = diff;
        }
 }

 cout<< min_diff<< "\n";
    return 0;
}
