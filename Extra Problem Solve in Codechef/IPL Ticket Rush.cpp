#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin >> t;
    while (t--)
    {
        int n, m; cin >> n >> m;

        (n > m) ? cout << n-m << endl : cout << 0 << endl;
    }
    
    return 0;
}