#include <iostream>
using namespace std;

int main() {
  int N;
  cin>> N;
   int frist=N/100;
 int last=N%10;
 if(frist==last)
    cout<< "Yes\n";
 else
    cout<< "No\n";

    return 0;
}
