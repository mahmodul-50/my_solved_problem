#include<bits/stdc++.h>
using namespace std;



int main()
{
    int n, e; cin >> n >> e;
    vector<int> arr[n];
    while(e--)
    {
        int a, b; cin >> a >> b;
        arr[a].push_back(b);
        arr[b].push_back(a);
    }

    int q; cin >> q;
    while(q--)
    {
        int x; cin >> x;
        if (arr[x].size() == 0) cout << "-1";
        sort(arr[x].begin() , arr[x].end() , greater<int>());
        for (auto a : arr[x]) cout << a << " ";
        cout << endl;
    }
}