#include<bits/stdc++.h>
using namespace std;

int n, m;
char arr[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d = {{0,1},{0,-1},{-1,0},{1,0}};

bool valid(int i , int j)
{
    return i >= 0 && i < n && j >= 0 && j < m && arr[i][j] != '#';
}

bool bsf(int si , int sj)
{
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = true;
    while(!q.empty())
    {
        pair<int,int> par = q.front();
        int a = par.first; int b = par.second;
        q.pop();
        for(int i=0 ; i<4 ; i++)
        {
            int ti = a + d[i].first; int tj = b + d[i].second;
            if(valid(ti,tj) && !vis[ti][tj])
            {
                if(arr[ti][tj] == 'B') return true;
                q.push({ti,tj});
                vis[ti][tj] = true;
            }
        }
    }
    return false;
}

int main()
{
    cin >> n >> m;
    int si, sj;
    for(int i=0 ; i<n ; i++)
    {
        for(int j=0 ; j<m ; j++)
        {
            cin >> arr[i][j];

            if(arr[i][j] == 'A') 
            {
                si = i;
                sj = j;
            }
        }
    }
    if(bsf(si,sj)) cout << "YES";
    else cout << "NO";
}