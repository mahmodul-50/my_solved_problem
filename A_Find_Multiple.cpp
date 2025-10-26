#include<bits/stdc++.h>
using namespace std;



int main()
{
    int a, b, c; cin >> a >> b >> c;
    if(c>b)
    {
        cout << "-1";
        return 0;
    }
    if(c>=a && c<=b)
    {
        cout << c;
        return 0;
    }
    int temp = (a/c + 1)*c;
    if(temp>b) cout << "-1";
    else cout << temp;
}