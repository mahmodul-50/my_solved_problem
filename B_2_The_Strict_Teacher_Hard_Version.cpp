#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n, m, q; cin >> n >> m >> q;
        vector<int> vm(m);
        for(int i = 0; i < m; i++)
        {
            cin >> vm[i];
        }
        sort(vm.begin(),vm.end());
        while(q--)
        {
            int q; cin >> q;
            if(q<vm[0]) 
            {
                cout << vm[0] - 1 << endl;
            }
            else if(q>vm.back())
            {
                cout << n - vm.back() << endl;
            }
            else
            {
                auto it = lower_bound(vm.begin(),vm.end(),q);
                int r = *it;
                int l = *(it-1);
                int mid = (r+l)/2;
                cout << min(abs(mid-l),abs(mid-r)) << endl;
            }
        }
    }
}