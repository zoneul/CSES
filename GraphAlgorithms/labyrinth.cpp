#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    vector<string> g(n);
    for(auto& i: g) cin >> i;
    
    pair<int,int> src, dest;
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) if(g[i][j]=='A') src={i,j};
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) if(g[i][j]=='B') dest={i,j};

    vector<vector<tuple<int,int,char>>> par(n,vector<tuple<int,int,char>>(m,{-1,-1,' '}));
    vector<vector<bool>> vi(n,vector<bool>(m,false));
    queue<pair<int,int>> q;
    q.push(src);
    while(!q.empty())
    {
        auto [x,y] = q.front(); q.pop();

        if(vi[x][y]) continue;
        else if(g[x][y]=='B') break;
        vi[x][y]=true;

        vector<tuple<int,int,char>> dir = {{-1,0,'U'},{1,0,'D'},{0,-1,'L'},{0,1,'R'}};
        for(auto [dx,dy,c]: dir)
        {
            int nx=x+dx, ny=y+dy;
            if(nx<0 || nx>=n || ny<0 || ny>=m || g[nx][ny]=='#' || vi[nx][ny]) continue;
            par[nx][ny]={x,y,c};
            q.push({nx,ny});
        }
    }

    string path="";
    while(true)
    {
        auto [px,py,c] = par[dest.first][dest.second];
        if(px==-1 && py==-1) break;
        path.push_back(c);
        dest = {px,py};
    }
    reverse(path.begin(), path.end());

    if(path.empty()) cout << "NO";
    else cout << "YES" << endl << path.size() << endl << path;
}