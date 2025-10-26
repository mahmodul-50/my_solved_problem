#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        vector<long long> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        int max1 = 0, max2 = -1;

        for(int i = 1; i < n; i++)
        {
            if(v[i] > v[max1])
            {
                max2 = max1;
                max1 = i;
            }
            else if (max2 == -1 || v[i] > v[max2])
            {
                max2 = i;
            }
        }

        cout << min(max1, max2) << " " << max(max1, max2) << endl;
    }
}