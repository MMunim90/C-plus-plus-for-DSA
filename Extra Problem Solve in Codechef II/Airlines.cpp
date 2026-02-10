#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin >> t;
    while (t--)
    {
        float x, n; cin >> x >> n;
        
        ((x*100) < n) ? cout << ceil((n-(x*100))/100) << endl : cout << '0' << endl;
    }
    
    return 0;
}