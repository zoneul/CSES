#include <bits/stdc++.h>
using namespace std;

int main()
{
    int ans=1,sum=1;
    string s;
    cin >> s;
    for(int i=1;i<s.length();i++)
    {
        if(s[i]==s[i-1]) sum++;
        else ans = max(ans,sum), sum=1;
    }
    cout << max(ans,sum);
}