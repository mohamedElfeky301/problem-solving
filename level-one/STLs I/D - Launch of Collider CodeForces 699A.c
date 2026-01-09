
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    string dir;
    cin>>dir;
    vector<int>d(n);
    for(int i=0; i<n; i++)
    {
        cin>>d[i];
    }
    int answer=INT_MAX;
    for(int i=0; i<n-1; i++)
    {
        if(dir[i]=='R'&&dir[i+1]=='L')
        {
            int dist=d[i+1]-d[i];
            int time=dist/2;
            if(time<answer)
            {
                answer=time;
            }
        }
    }
    if(answer==INT_MAX)
    {
        cout<< -1<< "\n";

    }
    else
    {
        cout<<answer<< "\n";


    }


    return 0;
}
