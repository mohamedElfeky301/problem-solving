#include <iostream>
using namespace std;

int main() {
  int A,B,C;
  cin>>A>>B>>C;
  if(A>B)
    cout<< "Takahashi\n";
    else if(B>A)
    cout<< "Aoki\n";
  else
  cout << (C == 0 ? "Aoki\n" : "Takahashi\n");


    return 0;
}
