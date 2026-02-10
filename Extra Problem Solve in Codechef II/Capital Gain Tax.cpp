#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b; cin >> a >> b;
    (a < b) ? cout << "INCREASED" << endl : (a > b) ? cout << "DECREASED" << endl : cout << "SAME" << endl;
    return 0;
}