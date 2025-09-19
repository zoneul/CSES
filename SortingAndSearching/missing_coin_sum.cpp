#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(auto& i:v) cin >> i;
    sort(v.begin(),v.end());
    long long sum=0;
    for(auto i:v) 
    {
        if(sum+1>=i) sum+=i;
        else break;
    }
    cout << sum+1;
}