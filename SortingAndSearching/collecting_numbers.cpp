#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,a,co=1;
    cin >> n;
    vector<int> v(n+1); v[0]=0;
    for(int i=1;i<=n;i++) cin >> a, v[a]=i;
    for(int i=1;i<=n;i++) if(v[i]<v[i-1]) co++;
    cout << co;
}