#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; cin >> n;
    while (n--)
    {
        int x, y, z; cin >> x >> y >> z;

        if((x > y && x < z) || (x > z && x < y))
        {
            cout << x << endl;
        }
        else if((y > x && y < z) || (y > z && y < x))
        {
            cout << y << endl;
        }
        else if((z > x && z < y) || (x > z && y < z))
        {
            cout << z << endl;
        }
    }
    
    return 0;
}