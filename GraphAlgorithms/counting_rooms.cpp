#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    string g[n];
    for(auto& i: g) cin >> i;
    vector<vector<bool>> vis(n,vector<bool>(m,0));
    int ans=0;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(vis[i][j]) continue;
            else if(g[i][j]=='.')
            {
                queue<pair<int,int>> q;
                q.push({i,j});
                ans++;
                while(!q.empty())
                {
                    auto [x,y]=q.front(); q.pop();
                    if(vis[x][y]) continue;
                    vis[x][y]=1;
                    vector<pair<int,int>> dir={{1,0},{-1,0},{0,1},{0,-1}};
                    for(auto [dx,dy]: dir)
                    {
                        int nx=x+dx, ny=y+dy;
                        if(nx<0 || nx>=n || ny<0 || ny>=m || vis[nx][ny] || g[nx][ny]=='#') continue;
                        q.push({nx,ny});
                    }
                }
            }
        }
    }
    cout << ans;
}