
#include <iostream>

using namespace std;

int main()
{
   int n,k,x;
   cin>>n>>k>>x;
   int a[100];
   int sum=0;
   for(int i=0;i<n;i++){
        cin>>a[i];
    sum+=a[i];

   }
   int sum_small=0;
   for(int i=0;i<n-k;i++){
    sum_small+=a[i];
   }
   sum=sum_small+k*x;
   cout<< sum<< "\n";

    return 0;
}
