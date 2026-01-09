
#include <bits/stdc++.h>
using namespace std;

int main() {
 int n; cin>>n;
 int current=0;
 int maxpass=0;
 for(int i =0;i<n;i++){
    int a,b;
    cin>>a>>b;
    current-=a;
    current+=b;
    if(current>maxpass)
        maxpass=current;
         }
 cout<< maxpass << "\n";
    return 0;
}
