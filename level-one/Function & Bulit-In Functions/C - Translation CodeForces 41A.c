
#include <bits/stdc++.h>

using namespace std;
bool compare(string &a,string &b){
   if(a.length()!=b.length())
    return 0;
    int n=a.length();
   for(int i=0 ;i<n;i++){
    if(a[i]!=b[n-i-1])
        return 0;
}
return 1;
}
int main()
{
 string a,b; cin>> a>>b;
  if(compare(a,b))
    cout<< "YES" << "\n";
    else
 cout<< "NO"<< "\n";
 return 0;
}
