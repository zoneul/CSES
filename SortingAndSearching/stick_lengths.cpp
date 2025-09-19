#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto& i:a) cin >> i;
    sort(a.begin(),a.end());
    long long ans=0;
    for(auto i:a) ans += abs(i-a[n/2]);
    cout << ans;
}