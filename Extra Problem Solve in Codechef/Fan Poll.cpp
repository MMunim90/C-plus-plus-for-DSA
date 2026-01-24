#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c; cin >> a >> b >> c;
    int aa = (a > b) ? a : b;
    int bb = (a > c) ? a : c;

    (aa == bb) ? cout << "YES" << endl : cout << "NO" << endl;
    return 0;
}