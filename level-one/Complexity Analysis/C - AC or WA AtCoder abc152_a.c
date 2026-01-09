#include <iostream>

using namespace std;

int main()
{
 int N,M;
 cin>> N>>M;
 if(N>=1&&N<=100&&M>=0&&M<=100)
    if(N==M)
    cout << "Yes" << "\n";
 else
    cout<< "No" << "\n";
}
