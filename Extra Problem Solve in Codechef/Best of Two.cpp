#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin >> t;
    while (t--)
    {
        int x, y; cin >> x >> y;
        (x >= y) ? cout << x << endl : cout << y << endl;
    }
    
    return 0;
}