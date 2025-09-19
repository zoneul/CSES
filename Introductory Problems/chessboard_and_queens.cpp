#include <bits/stdc++.h>
using namespace std;

string b[8];
int ans=0;

void rec(int r=0,int c=0,vector<pair<int,int>> v={})
{    
    if(b[r][c]=='*'||c==n) return;
    for(auto i:v) if(r==i.first||r+c==i.first+i.second||r-c==i.first-i.second) return;
    v.push_back(make_pair(r,c));
    if(v.size()==n) ans++;
    for(int i=0;i<8;i++) rec(i,c+1,v);
}

int main()
{
    for(auto& i:b) cin >> i;
    for(int i=0;i<8;i++) rec(i);
    cout << ans;
}