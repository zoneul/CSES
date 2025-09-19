#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,x;
    cin >> n >> x;
    vector<int> a(n);
    for(auto& i:a) cin >> i;
    sort(a.begin(),a.end());
    int i=0,j=n-1,co=0;
    while(i<=j)
    {
        if(a[i]+a[j]<=x) i++,j--;
        else j--;
        co++;
    }
    cout << co;
}