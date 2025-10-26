#include <bits/stdc++.h>
using namespace std;

char grid[1005][1005];
bool vis[1005][1005];
pair<int, int> parent[1005][1005];

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int n, m;
int si = -1, sj = -1, di = -1, dj = -1;

bool valid(int i, int j) 
{
    if(i >= 0 && i < n && j >= 0 && j < m && (grid[i][j] == '.' || grid[i][j] == 'D') && !vis[i][j]) return true;
    return false;
}

void bfs() 
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    parent[si][sj] = {-1, -1};

    while (!q.empty()) 
    {
        pair<int,int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;

        if (par_i == di && par_j == dj) break;

        for (auto [dx, dy] : d) 
        {
            int ci = par_i + dx, cj = par_j + dy;
            if (valid(ci, cj)) 
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
                parent[ci][cj] = {par_i, par_j};
            }
        }
    }
}

void path() 
{
    if (!vis[di][dj]) return;

    pair<int, int> curr = {di, dj};
    while (curr != make_pair(si, sj)) 
    {
        pair<int, int> p = parent[curr.first][curr.second];
        int pi = p.first;
        int pj = p.second;
        if (pi == -1 && pj == -1) 
            break;
        if (grid[curr.first][curr.second] != 'D') 
        {
            grid[curr.first][curr.second] = 'X';
        }
        curr = {pi, pj};
    }
}

int main() 
{
    cin >> n >> m;
    
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R') 
            {
                si = i, sj = j;
                grid[i][j] = '.';
            }
            if (grid[i][j] == 'D') 
            {
                di = i, dj = j;
            }
        }
    }

    memset(vis, false, sizeof(vis));
    bfs();
    path();

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            if (i == si && j == sj) 
            {
                cout << 'R';
            } 
            else 
            {
                cout << grid[i][j];
            }
        }
        cout << endl;
    }

    return 0;
}