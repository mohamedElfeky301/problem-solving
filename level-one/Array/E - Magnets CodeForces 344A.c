
#include <iostream>
using namespace std;

int main() {
  int n;
  cin>> n;
  int arr[100000];
  for(int i=0;i<n;i++){
       cin>> arr[i];
  }
       int groups=1;
       for(int i=1;i<n;i++){
        if(arr[i]!=arr[i-1])
            groups++;
       }
  cout<< groups<< "\n";
    return 0;

}
