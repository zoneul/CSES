#include <bits/stdc++.h>
using namespace std;

vector<long long int> v;
long long int n,a,x=0;

long long int rec(int i=0,long long int s=0)
{
    if(i==n) return abs(2*s-x);
    return min(rec(i+1,s),rec(i+1,s+v[i]));
}

int main()
{
    cin >> n;
    for(int i=0;i<n;i++) cin >> a, v.push_back(a), x+=a;
    cout << rec();
}