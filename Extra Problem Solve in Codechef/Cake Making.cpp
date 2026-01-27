#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b; cin >> a >> b;
    int min = (a >= b) ? b : a;
    cout << (a*b)-min << endl;
    return 0;
}