#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto& i:a) cin >> i;
    long long sum=0,ans=a[0];
    for(auto i:a) 
    {
        sum += i;
        ans = max(ans,sum);
        if(sum<0) sum=0;
    }
    cout << ans;
}