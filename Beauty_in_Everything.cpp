#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<string> o;

    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        auto f1 = [](const string &str, char target)
        {
            int best = 0, left = 0, cnt = 0;
            for (int right = 0; right < str.size(); right++)
            {
                if (str[right] == target)
                    cnt++;
                while (cnt > 1)
                {
                    if (str[left] == target)
                        cnt--;
                    left++;
                }
                best = max(best, right - left + 1);
            }
            return best;
        };
        auto f2 = [](const string &str)
        {
            if (str.empty())
                return 0LL;
            int best = 1, current = 1;
            for (int i = 1; i < str.size(); i++)
            {
                if (str[i] != str[i - 1])
                    current++;
                else
                    current = 1;
                best = max(best, current);
            }
            return best;
        };

        int m0 = f1(s, '0');
        int m1 = f1(s, '1');
        int p = f2(s);
        int q = min(p, 4LL);
        int ans = max({m0, m1, q});
        o.push_back(to_string(ans));
    }

    for (const string &s : o)
    {
        cout << s << '\n';
    }

    return 0;
}