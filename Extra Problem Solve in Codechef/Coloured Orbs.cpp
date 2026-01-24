#include<bits/stdc++.h>
using namespace std;
int main()
{
    int r, b; cin >> r >> b;
    int g = (r >= b) ? b : r;
    int rem = (r >= b) ? r-b : b-r;
    (r >= b) ? cout << (g*5)+rem << endl : cout << (g*5)+rem*2 << endl;
    return 0;
}