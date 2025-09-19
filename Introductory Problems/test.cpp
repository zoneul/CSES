#include <bits/stdc++.h>
using namespace std;

int main() 
{
    
    for(int i=1;i<=5;i++) 
    {
        int co=0;
        for(int j=pow(10,i-1);j<=pow(10,i)-1;j++) co++;
        cout << pow(10,i-1) << "->" << pow(10,i)-1 << " : "<< co << endl;
    }
}