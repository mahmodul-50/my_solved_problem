#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q; cin >> n >> q;
    vector<int> v(n);
    for(int i=0 ; i<n ; i++)
    {
        cin >> v[i];
    }
    vector<int> v2;
    set<int> s;
    for(int i=n-1 ; i>=0 ; i--)
    {
        s.insert(v[i]);
        v2.push_back(s.size());
    }
    reverse(v2.begin(),v2.end());
    vector<int> ans;
    while(q--)
    {
        int x; cin >> x;
        ans.push_back(v2[x-1]);
    }
    for(auto a : ans) cout << a << endl;
}






// #include<bits/stdc++.h>
// using namespace std;



// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, q; cin >> n >> q;
//     int arr[n+1];
//     for(int i=1 ; i<=n ; i++) 
//     {
//         cin >> arr[i];
//     }
//     while(q--)
//     {
//         int x; cin >> x;
//         set<int> s;
//         for(int i=x ; i<=n ; i++)
//         {
//             s.insert(arr[i]);
//         }
//         cout << s.size() << endl;
//     }
// }