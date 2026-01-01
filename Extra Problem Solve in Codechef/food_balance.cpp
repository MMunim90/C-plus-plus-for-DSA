#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c, d; cin >> a >> b >> c >> d;

    int frst = abs(a-b);
    int scnd = abs(c-d);

    if(frst > scnd)
    {
        cout << "Second" << endl;
    }
    else if(scnd > frst)
    {
        cout << "First" << endl;
    }
    else
    {
        cout << "Both" << endl;
    }
    return 0;
}