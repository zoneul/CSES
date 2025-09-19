#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for(int t=0;t<n;t++)
    {
        int r,c;
        cin >> r >> c;


        long long int s=max(r,c), x=s*s-s+1; //1 3 7 13
        (max(r,c)%2)? x+=c-r: x-=c-r;
        cout << x << endl;        
    }

}