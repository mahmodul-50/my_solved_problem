#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<long long> v;
    vector<long long> odd;
    for(int i=0 ; i<n ; i++)
    {
        long long x; cin >> x;
        v.push_back(x);
        if(x%2 == 1) odd.push_back(x);
    }

    long long sum = 0;
    for(auto it : v) sum += it;
    sort(odd.begin(),odd.end(),greater<long long>());
    if(sum%2 == 0)
    {
        cout << sum;
        return 0;
    }
    else
    {
        cout << sum - odd.back();
    }
}