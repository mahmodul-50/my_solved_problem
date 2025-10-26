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

int dfs(int si, int sj) 
{
    int cnt = 1;
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++) 
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) && !vis[ci][cj]) 
        {
            cnt += dfs(ci, cj);
        }
    }
    return cnt;
}

int main()
{
    cin >> n >> m;
    for(int i=0 ; i<n ; i++)
    {
        for(int j=0 ; j<m ; j++)
        {
            cin >> arr[i][j];
        }
    }
    memset(vis,false,sizeof(vis));
    vector<int> x;
    for(int i=0 ; i<n ; i++)
    {
        for(int j=0 ; j<m ; j++)
        {
            if(!vis[i][j] && arr[i][j] == '.')
            {
                x.push_back(dfs(i,j));
            }
        }
    }
    sort(x.begin() , x.end());
    for(auto q : x)
    {
        cout << q << " ";
    }
    if(x.size() == 0) cout << '0';
    cout << endl;
}