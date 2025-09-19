#include <bits/stdc++.h>
using namespace std;

int main()
{
    unsigned long long int n;
    cin >> n;
    if(n%4 && (n+1)%4) cout << "NO";
    else
    {
        cout << "YES" << endl;
        vector<int> a,b;
        unsigned long long int x;
        (n%4)? x=(n+1)/4*n: x=n/4*(n+1);
        for(int i=n;i>=1;i--) 
        {
            if(i<=x)
            {
                x-=i;
                a.push_back(i);
            }
            else
            {
                b.push_back(i);
            }
        }
        cout << a.size() << endl;
        for(auto i:a) cout << i << " ";
        cout << endl << b.size() << endl;
        for(auto i:b) cout << i << " ";
    }
}