#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    map<char,int> m;
    for(auto i:s) m[i]++;
    int co=0;
    for(auto i:m) if(i.second%2) co++;

    if(co>1) cout << "NO SOLUTION";
    else
    {
        char x;
        for(auto i:m) if(i.second%2) x=i.first;
        for(char i='A';i<='Z';i++) if(i!=x) for(int j=0;j<m[i]/2;j++) cout << i;
        for(int i=0;i<m[x];i++) cout << x;
        for(char i='Z';i>='A';i--) if(i!=x) for(int j=0;j<m[i]/2;j++) cout << i;
    }
}