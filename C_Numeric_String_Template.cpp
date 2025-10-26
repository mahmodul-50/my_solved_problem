#include <bits/stdc++.h>
using namespace std;

#define int long long

bool solve(int n, vector<int>& v, int m, string& str)
{
   if (n != str.size()) return false;
   map<char, int> mp;
   map<int, char> mps;
   for (int i = 0; i < n; i++)
   {
      if (mp.find(str[i]) != mp.end() && mp[str[i]] != v[i]) return false;
      else if (mps.find(v[i]) != mps.end() && mps[v[i]] != str[i]) return false;
      else
      {
        mp[str[i]] = v[i];
        mps[v[i]] = str[i];
      }
   }
   return true;
}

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
      for (auto& x : v)
         cin >> x;
      int m;
      cin >> m;
      while (m--)
      {
         string str;
         cin >> str;
         if (solve(n, v, m, str))
            cout << "YES" << endl;
         else
            cout << "NO" << endl;
      }
   }
}

// #include <bits/stdc++.h>
// using namespace std;

// #define int long long

// bool solve(int n, vector<int> &v, int m, string &str)
// {
//     if (n != str.size())
//     {
//         return false;
//     }
//     map<char, int> mp;
//     map<int, char> mps;
//     for (int i = 0; i < n; i++)
//     {
//         if (mp[str[i]] && mp[str[i]] != v[i])
//         {
//             return false;
//         }
//         else if (mps[v[i]] && mps[v[i]] != str[i])
//         {
//             return false;
//         }
//         else
//         {
//             mp[str[i]] = v[i];
//             mps[v[i]] = str[i];
//         }
//     }
//     return true;
// }

// int32_t main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tc;
//     cin >> tc;
//     while (tc--)
//     {
//         int n;
//         cin >> n;
//         vector<int> v(n);
//         for (auto &x : v)
//             cin >> x;
//         int m;
//         cin >> m;
//         while (m--)
//         {
//             string str;
//             cin >> str;
//             if (solve(n, v, m, str))
//                 cout << "YES" << endl;
//             else
//                 cout << "NO" << endl;
//         }
//     }
// }