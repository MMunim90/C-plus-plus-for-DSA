#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, x, y; cin >> a >> b >> x >> y;
    ((a*2+b) > (x*2+y)) ? cout << "MESSI" << endl : ((a*2+b) < (x*2+y)) ? cout << "RONALDO" << endl : cout << "EQUAL" << endl;
    return 0;
}