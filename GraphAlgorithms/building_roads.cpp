#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    vector<vector<int>> g(n+1);
    for(int i=0;i<m;i++)
    {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<bool> vi(n+1, false);
    queue<int> q;
    vector<int> v;
    for(int i=1;i<=n;i++)
    {
        if(vi[i]) continue;
        q.push(i);
        v.push_back(i);
        while(!q.empty())
        {
            auto x = q.front(); q.pop();
            if(vi[x]) continue;
            vi[x]=true;
            for(auto& j: g[x]) if(!vi[j]) q.push(j);
        }
    }

    cout << v.size()-1 << endl;
    for(int i=1;i<v.size();i++) cout << v[i-1] << " " << v[i] << endl;
}