#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c; cin >> a >> b >> c;
    (a*c >= b*c) ? cout << a*c << endl : cout << b*c << endl;
    return 0;
}