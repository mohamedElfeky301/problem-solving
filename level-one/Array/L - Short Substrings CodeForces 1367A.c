
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    string b,a;

    for (int i = 0; i < t; ++i) {
        cin >> b;
      if(b.length()==2){
        cout<< b << "\n";
       } else{
           a= "";
        a+=b[0];
        for(int j=1;j<b.length();j+=2){
            a+=b[j];
        }
        cout<< a << "\n";
    }
    }
    return 0;
}
