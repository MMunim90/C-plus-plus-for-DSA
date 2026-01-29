#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x, y, k; cin >> x >> y >> k;
    int ans = abs(x-y);
    (ans <= k) ? cout << "YES" << endl : cout << "NO" << endl;
    return 0;
}