#include<bits/stdc++.h>
using namespace std;



int main()
{
    int a, b; cin >> a >> b;
    vector<int> v(4,0);
    v[0] = a + b;
    v[1] = a + a - 1;
    v[2] = b + b - 1;
    cout << *max_element(v.begin(), v.end());
}