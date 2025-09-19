#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    vector<int> a(n),b(m);
    for(auto& i:a) cin >> i;
    for(auto& i:b) cin >> i;
    
    multiset<int> s(a.begin(), a.end());
    for(auto i:b) 
    {
        auto itr = s.lower_bound(i);
        if(s.empty() || (itr==s.begin() && *itr>i)) cout << "-1" << endl;
        else 
        {
            if(*itr != i) itr--;
            cout << *itr << endl;
            s.erase(itr);
        }
    }
}