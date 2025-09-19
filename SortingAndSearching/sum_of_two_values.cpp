#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,x,a;
    cin >> n >> x;
    vector<int> v(n);
    map<int,bool> m;
    for(auto& i:v) cin >> i, m[i]=true;
    for(int i=0;i<n;i++)
    {
        if(m[x-v[i]]) 
        {
            int j=i+1;
            while(v[j]!=x-v[i] && j<n) j++;
            if(j>=n) continue;
            cout << i+1 << " " << j+1;
            return 0;
        }
    }
    cout << "IMPOSSIBLE";
}