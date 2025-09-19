#include <bits/stdc++.h>
using namespace std;

int main()
{
    unsigned long long int n,ans=1;
    cin >> n;
    while(n--) ans = (ans*2) % (1000000007);
    cout << ans << endl;
}