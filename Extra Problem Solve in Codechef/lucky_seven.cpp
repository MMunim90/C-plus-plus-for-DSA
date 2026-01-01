#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s; cin >> s;

    for(int i=1; i<=s.length(); i++)
    {
        if(i == 6)
        {
            cout << s[i] << endl;
            break;
        }
    }
    return 0;
}