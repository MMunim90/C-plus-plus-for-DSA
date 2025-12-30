#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c, d; cin >> a >> b >> c >> d;

    int res1 = a*c;
    int res2 = b*d;

    (res1 >= res2) ? cout << res1 << endl : cout << res2 << endl;
    return 0;
}