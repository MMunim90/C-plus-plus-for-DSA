#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a1, a2, b1, b2, c1, c2;
    cin >> a1 >> a2 >> b1 >> b2 >> c1 >> c2;

    int first_round = (a1 >= a2) ? a1 : a2;
    int second_round = (b1 >= b2) ? b1 : b2;
    int third_round = (c1 >= c2) ? c1 : c2;
    
    cout << first_round + second_round + third_round << endl;
    return 0;
}