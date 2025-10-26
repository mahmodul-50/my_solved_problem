#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            v[i] = i + 1;
        }
        vector<pair<int, int>> vp;
        int ans;
        cout << 2 << endl;
        while (true)
        {
            int l, r;
            r = v.back();
            if (r % 2 == 0 && *(v.end() - 2) % 2 == 0 && v.size()>=2)
            {
                l = *(v.end() - 2);
                v.erase(v.end() - 2);
            }
            else if (r % 2 == 0 && *(v.end() - 2) % 2 == 1 && v.size()>=3)
            {
                l = *(v.end() - 3);
                v.erase(v.end() - 3);
            }
            else if (r % 2 == 1 && *(v.end() - 2) % 2 == 1 && v.size()>=2)
            {
                l = *(v.end() - 2);
                v.erase(v.end() - 2);
            }
            else if (r % 2 == 1 && *(v.end() - 2) % 2 == 0 && v.size()>=3)
            {
                l = *(v.end() - 3);
                v.erase(v.end() - 3);
            }
            else
            {
                cout << v.front() << " " << r << endl;
                break;
            }
            
            v.pop_back();
            // pair<int,int> o = {l,r};
            // vp.push_back(o);
            cout << l << " " << r << endl;
            int x = (r + l) / 2;
            if(!v.empty()) v.push_back(x);
            else break;
        }
    }
}