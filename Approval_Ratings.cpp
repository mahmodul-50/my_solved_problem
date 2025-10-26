#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int sum = 0;
        vector<int> v(5);
        for(int i=0 ; i<5 ; i++)
        {
            cin >> v[i];
            sum += v[i];
        }
        int taka = 0;
        for(int i=0 ; i<5 ; i++)
        {
            if(v[i]<7 && sum < 35)
            {
                sum += (10 - v[i]);
                taka += 100;
            }
        }
        cout << taka << endl;
    }
}
