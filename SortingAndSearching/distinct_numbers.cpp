#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<int,int> m;
    int n,x;
    cin >> n;
    while(n--) cin >> x, m[x]++;
    cout << m.size();
}