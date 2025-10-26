// #include<bits/stdc++.h>
// using namespace std;

// #define int long long

// int32_t main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n; cin >> n;
//     int s; cin >> s;

//     int sum = 0;
//     int dq[n];
//     for(int i=0 ; i<n ; i++)
//     {
//         cin >> dq[i];
//         sum += dq[i];
//     }
//     int i = 0;
//     int j = n-1;
//     while(i<j)
//     {
//         if(sum <= s) break;
//         if(dq[i] < dq[j])
//         {
//             sum -= dq[j];
//             j--;
//         }
//         else
//         {
//             sum -= dq[i];
//             i++;
//         }
//     }
//     cout << j-i+1;
// }
#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k; cin >> n >> k;
    vector<int> v(n);
    for(auto &x : v) cin >> x;
    int l = 0, r = 0, ans = 0, sum = 0;
    while(r < n)
    {
        sum += v[r];
        if(sum <= k)
        {
            ans = max(ans, r - l + 1);
        }
        else
        {
            sum -= v[l];
            l++;
        }
        r++;
    }
    cout << ans;
}