
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    long long n,m;
    cin>>n>>m;
     vector<pair<long long, long long>> songs(n);
    vector<long long> savings;

    long long totalOriginal = 0, totalCompressed = 0;
    for(int i=0; i<n;i++){
        long long a,b;
        cin>>a>>b;

        songs[i]={a,b};
        totalOriginal +=a;
        totalCompressed += b;
        savings.push_back(a - b);


    }
    if(totalCompressed > m){
        cout<<-1<<"\n";
        return 0;
    }
    if (totalOriginal <= m) {
        cout << 0 << endl;
        return 0;
    }
    sort(savings.rbegin(), savings.rend());
    int compressions = 0;
    for (long long save : savings) {
        totalOriginal -= save;
        compressions++;
        if (totalOriginal <= m) break;
    }

    cout << compressions << endl;


    return 0;
}
