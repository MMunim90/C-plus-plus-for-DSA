#include<bits/stdc++.h>
using namespace std;
int main()
{
    float a, b; cin >> a >> b;

    float total_pizza = ceil(((a+1)*4 + b*3) / 8);
    cout << total_pizza << endl;
    return 0;
}