#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        string str; cin >> str;
        vector<char> v;
        vector<int> v_small;
        vector<int> v_capital;
        for(int i=0 ; i<str.size() ; i++)
        {
            if(str[i] == 'B')
            {
                if(!v_capital.empty())
                {
                    v[v_capital.back()] = '#';
                    v_capital.pop_back();
                }
            }
            else if(str[i] == 'b')
            {
                if(!v_small.empty())
                {
                    v[v_small.back()] = '#';
                    v_small.pop_back();
                }
            }
            else
            {
                v.push_back(str[i]);
                if(islower(str[i])) v_small.push_back(v.size() - 1);
                else v_capital.push_back(v.size() - 1);
            }
        }
        for(auto x : v)
        {
            if(x != '#') cout << x;
        }
        cout << endl;
    }
}