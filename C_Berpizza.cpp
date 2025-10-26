#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q; cin >> q;
    int serial = 1;
    set<pair<int,int>> dq;
    set<pair<int,int>> dq_sorted;
    while(q--)
    {
        int x; cin >> x;
        if(x == 1)
        {
            int money; cin >> money;
            dq.insert({serial,money});
            dq_sorted.insert({money,serial*(-1)});
            serial++;
        }
        else if(x==2)
        {
            auto it = dq.begin();
            pair<int,int> o = *it;
            dq.erase(it);
            dq_sorted.erase({o.second,o.first*(-1)});
            cout << o.first << " ";
        }
        else if(x==3)
        {
            auto it = prev(dq_sorted.end());
            pair<int,int> o = *it;
            dq_sorted.erase(it);
            dq.erase({o.second*(-1),o.first});
            cout << o.second*(-1) << " ";
        }
    }
    // for(auto [a,b] : dq) cout << a << " " << b << endl;
    // cout << endl;
    // for(auto [a,b] : dq_sorted) cout << a << " " << b << endl;
}