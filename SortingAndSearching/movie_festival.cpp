#include <bits/stdc++.h>
using namespace std;

bool bysec(pair<int,int>& a,pair<int,int>& b)
{
    if(a.second==b.second) return a.first < b.first;
    return a.second < b.second;
}
int main()
{
    int n,la=0,co=0;
    cin >> n;
    vector<pair<int,int>> v(n);
    for(auto& i:v) cin >> i.first >> i.second;
    sort(v.begin(),v.end(),bysec);
    for(auto i:v) if(i.first>=la) co++,la=i.second;
    cout << co;
}