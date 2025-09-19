#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,a,b;
    cin >> n;
    while(n--)
    {
        cin >> a >> b;
        if(b>a) swap(a,b);

        // 2 1 -> a-b times
        // %3 ?
        int x = min(b,a-b);
        a -= 2*x;
        b -= x;

        if(a!=0 && b==0) cout << "NO" << endl;
        else if(a%3) cout << "NO" << endl;
        else cout << "YES" << endl;        
    }

}