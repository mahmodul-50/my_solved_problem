#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        set<char> s; 
        for(int i=0 ; i<26 ; i++)
        {
            s.insert('a'+i);
        }
        string str; cin >> str;
        deque<char> dq;
        for(auto x : str)
        {
            dq.push_back(x);
            s.erase(x);
        }

        if(dq.size() == 1)
        {
            dq.push_back(*s.begin());
            for(auto x : dq)
            {
                cout << x;
            }
            cout << endl;
            continue;
        }
        for(int i=1 ; i<dq.size() ; i++)
        {
            if(dq[i] == dq[i-1])
            {
                dq.insert(dq.begin()+i,*s.begin());
                break;
            }
        }
        if(dq.size() == str.size()) dq.push_back(*s.begin());
        for(auto x : dq)
        {
            cout << x;
        }
        cout << endl;
    }
}