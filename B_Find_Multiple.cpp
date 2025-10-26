#include<bits/stdc++.h>
using namespace std;



int main()
{
    int a, b, c; cin >> a >> b >> c;
    int temp = a/c;
    if(((temp+1)*c) > b)
    {
        cout << "-1";
        return 0;
    }
    cout << (temp+1)*c;
}