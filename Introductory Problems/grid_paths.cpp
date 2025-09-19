#include <bits/stdc++.h>
using namespace std;

int co=0;
string s;
bool v[8][8];
void path(int pos=0,int r=1,int c=1)
{
    if(v[r][c]) return;
    if(pos==48 && r==7 && c==1) co++;
    if(r==7 && c==1 && pos<48) return;
    if(1<c && c<7 && r==7 && v[r-1][c] && !v[r][c-1] && !v[r][c+1]) return;
    if(1<c && c<7 && r==1 && v[r+1][c] && !v[r][c-1] && !v[r][c+1]) return;
    if(1<r && r<7 && c==7 && v[r][c-1] && !v[r-1][c] && !v[r+1][c]) return;
    if(1<r && r<7 && c==1 && v[r][c+1] && !v[r-1][c] && !v[r+1][c]) return;
    if(1<c && c<7 && 1<r && r<7 && v[r-1][c] && v[r+1][c] && !v[r][c-1] && !v[r][c+1]) return;
    if(1<r && r<7 && 1<c && c<7 && v[r][c-1] && v[r][c+1] && !v[r-1][c] && !v[r+1][c]) return;
    
    v[r][c] = true;
    if(s[pos]=='U' || s[pos]=='?') if(r>1 && !v[r-1][c]) path(pos+1,r-1,c);
    if(s[pos]=='D' || s[pos]=='?') if(r<7 && !v[r+1][c]) path(pos+1,r+1,c);
    if(s[pos]=='L' || s[pos]=='?') if(c>1 && !v[r][c-1]) path(pos+1,r,c-1);
    if(s[pos]=='R' || s[pos]=='?') if(c<7 && !v[r][c+1]) path(pos+1,r,c+1);
    v[r][c] = false;
}

int main()
{
    cin >> s;
    for(auto& i:v) for(auto& j:i) j=false; 
    path();
    cout << co;
}