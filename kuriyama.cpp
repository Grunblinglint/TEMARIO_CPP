#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    long long n,m;
    cin>>n;
    vector<long long> N(n+1), prefixnord(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>N[i];
        prefixnord[i]=prefixnord[i-1]+N[i];
    }
    vector<long long> Nord=N, prefixord(n+1,0);
    sort(Nord.begin(),Nord.end());
    for(int i=1;i<=n;i++)
    {
        prefixord[i]=prefixord[i-1]+Nord[i];
    }
    cin>>m;
    for(int i=0;i<m;i++)
    {
        long long type, l, r;
        cin>>type>>l>>r;
        if(type==1)
        {
            cout<<prefixnord[r]-prefixnord[l-1]<<nl;
        }
        else
        {
            cout<<prefixord[r]-prefixord[l-1]<<nl;
        }
    }
    return 0;
}