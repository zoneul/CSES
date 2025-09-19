#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int n,ans=0,x,curr;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> x;
        if(i==0) curr = x;
        else
        {
            if(x<curr) ans += curr-x;
            curr = max(x,curr);
        }
    }
    cout << ans;
}