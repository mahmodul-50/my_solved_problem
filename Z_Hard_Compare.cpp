#include<bits/stdc++.h>
using namespace std;



int main()
{
    long long a, b, x, y; cin >> a >> b >> x >> y;
    if(b*log(a) > y*log(x)) cout << "YES";
    else cout << "NO";
}