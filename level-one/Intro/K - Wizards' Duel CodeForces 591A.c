#include <iostream>
#include<iomanip>

using namespace std;

int main()
{
    double l,p,q;
    cin>> l >> p >>q;
    double distance=(p/(p+q))*l;
        cout <<fixed<< setprecision(10) <<distance<<endl;

    return 0;
}

