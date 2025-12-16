#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

const int TAM=1005;
int matriz[TAM][TAM];
int prefix2d[TAM][TAM];


int main()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        string s;
        cin>>s;
        for(int j=1;j<=n;j++)
        {
            if(s[j-1]=='*') matriz[i][j]=1;
            else matriz[i][j]=0;
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            prefix2d[i][j]=matriz[i][j]+prefix2d[i-1][j]+prefix2d[i][j-1]-prefix2d[i-1][j-1];
        }
    }
    for(int i=0;i<q;i++)
    {
        int y1,x1,x2,y2;
        cin>>y1>>x1>>y2>>x2;
        int suma=prefix2d[y2][x2]-prefix2d[y1-1][x2]-prefix2d[y2][x1-1]+prefix2d[y1-1][x1-1];
        cout<<suma<<nl;
    }

    

}