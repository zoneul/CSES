#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,a,b,ma=0,s=0;
    cin >> n;
    map<int,int> m;
    while(n--) cin >> a >> b, m[a]++, m[b]--;
    for(auto i:m) s+=i.second, ma=max(ma,s);
    cout << ma;
}