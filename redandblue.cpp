#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>R(n+1), r(n+1,0);
        int prefmayor_r=0,prefmayor_b=0;
        for(int i=1;i<=n;i++)
        {
            cin>>R[i];
            r[i]=r[i-1]+R[i];
            if(r[i]>prefmayor_r) prefmayor_r=r[i];
        }
        int m; cin>>m;
        vector<int>B(m+1), b(m+1,0);
        for(int i=1;i<=m;i++)
        {
            cin>>B[i];
            b[i]=b[i-1]+B[i];
            if(b[i]>prefmayor_b) prefmayor_b=b[i];
        }
        int res=prefmayor_b+prefmayor_r;
        cout<<res<<nl;
    }
}