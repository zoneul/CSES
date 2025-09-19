#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,k,i=0,j=0,co=0;
    cin >> n >> m >> k;
    vector<int> a(n),b(m);
    for(auto& x:a) cin >> x;
    for(auto& x:b) cin >> x;
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    while(i<n && j<m)
    {
        if(b[j]-k<=a[i] && a[i]<=b[j]+k) co++,i++,j++;
        else (b[j]+k < a[i])? j++:i++;
    }
    cout << co;
}