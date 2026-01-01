#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s; cin >> s;

    int count_c = 0, count_a = 0, count_t = 0;

    for(char c:s)
    {
        if(c == 'c')
        {
            count_c++;
        }
        else if(c == 'a')
        {
            count_a++;
        }
        else if(c == 't')
        {
            count_t++;
        }
    }

    (count_c >= 1 && count_a >= 1 && count_t >= 1) ? cout << "YES" << endl : cout << "NO" << endl;
    
    return 0;
}