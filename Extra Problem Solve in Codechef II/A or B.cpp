#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin >> t;
    while (t--)
    {
        int x, y; cin >> x >> y;
        
        int time_a = 500 - x * 2;
        int time_b = 1000 - ((x+y) * 4);

        int time_c = 1000 - y*4;
        int time_d = 500 - ((x+y) * 2);

        (time_a+time_b >= time_c+time_d) ? cout << time_a+time_b << endl : cout << time_c+time_d << endl;
    }
    
    return 0;
}