// #include<bits/stdc++.h>
// using namespace std;

// long long x;
// bool flag = false;

// void trav()
// {
//     if (x < 3)
//     {
//         flag = false;
//         return;
//     }
//     for (long long i = 0; i * 4 <= x; ++i) 
//     {
//         long long r = x - i * 4;
//         if (r % 3 == 0) {
//             flag = true;
//             return;
//         }
//     }
// }

// int main()
// {
//     cin >> x;
//     trav();
//     if (flag) cout << "YES";
//     else cout << "NO";
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     long long x;
//     cin >> x;

//     vector<bool> dp(5 , false);
//     dp[0] = true;

//     for (long long i = 0; i <= x; i++)
//     {
//         if (dp[i]) 
//         {
//             if (i + 3 <= x) dp[i + 3] = true;
//             if (i + 4 <= x) dp[i + 4] = true;
//         }
//     }

//     if(dp[x]) cout << "YES";
//     else cout << "NO";
// }


#include<bits/stdc++.h>
using namespace std;

//long long dp[10000009];
long long x;
bool flag = false;

void trav(int n)
{
    if(n>x) return;
    if(n == x)
    {
        flag = true;
        return;
    }
    trav(n+3);
    trav(n+4);
}

int main()
{
    cin >> x;
    trav(0);
    if(flag) cout << "YES";
    else cout << "NO";
}