#include <bits/stdc++.h>
using namespace std;

void hanoi(int plate,int src=1,int temp=2,int dest=3)
{
    if(plate==0) return;
    hanoi(plate-1,src,dest,temp);
    cout << src << " " << dest << endl;
    hanoi(plate-1,temp,src,dest);
}

int main()
{
    int n;
    cin >> n;
    cout << (1<<n)-1 << endl;
    hanoi(n);
}