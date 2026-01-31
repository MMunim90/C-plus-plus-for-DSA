#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; cin >> n;
    if(n % 3 == 0)
    {
        cout << n << endl;
    }
    else if(n % 3 != 0)
    {
        int a = abs(n - 0);
        int b = abs(n - 3);
        int c = abs(n - 6);
        int d = abs(n - 9);

        int first = (a > b) ? 3 : 0;
        int sec = (c > d) ? 9 : 6;

        (abs(n-first) > abs(n-sec)) ? cout << sec << endl : cout << first << endl;
    }

    return 0;
}