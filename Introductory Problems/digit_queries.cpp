#include <bits/stdc++.h>
using namespace std;
#define u unsigned long long int
int main() 
{
    u q;
    cin >> q;
    vector<u> v(19,1);
    for(int i=1;i<=18;i++) v[i]=v[i-1]*10;
    while(q--) 
    {
        u n,total=0,m,d=1;
        cin >> n;
        while(total+9*d*v[d-1]<n) 
        {
            total += 9*d*v[d-1];
            d++;
        }
        m = v[d-1]+(n-total-1)/d;
        char digit = to_string(m)[(n-total-1)%d];
        cout << digit << endl;
    }
}