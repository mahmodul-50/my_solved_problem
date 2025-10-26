#include<bits/stdc++.h>
using namespace std;

int dig_sum(int n)
{
    int ans = 0;
    while(n>0)
    {
        ans += (n%10);
        n = n / 10;
    }
    return ans;
}

int main()
{
    int n, a, b; cin >> n >> a >> b;
    int sum = 0;
    for(int i=1 ; i<=n ; i++)
    {
        if(dig_sum(i) >= a && dig_sum(i) <= b) sum += i;
    }
    cout << sum;
}