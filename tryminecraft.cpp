#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    long long n,m;
    cin>>n>>m;
    vector A(n+1,0);
    vector<pair<long long,long long>> rangos;
    vector<long long> prefix(n+1,0);
    for(int i=1;i<=n;i++) cin>>A[i];
    for(int i=1;i<=m;i++)
    {
        long long x,y;
        cin>>x>>y;
        rangos.push_back({x,y});
    }
    for(int i=1;i<=n;i++)
    {
        if(A[i]<A[i-1]) 
        {
            prefix[i]=prefix[i-1]+A[i-1]-A[i];
        }
        else prefix[i]=prefix[i-1];
    }
    vector<long long> sufix(n+1,0);
    for(int j=1;j<=n;j++)
    {
        if(A[j]>A[j-1]) 
        {
            sufix[j]=sufix[j-1]+A[j]-A[j-1];
        }
        else  sufix[j]=sufix[j-1];
    }
    for(int i=0;i<rangos.size();i++)
    {
        long long l=rangos[i].first, r=rangos[i].second;
        if(l<r) 
        {
            cout<<prefix[r]-prefix[l]<<nl;
        }
        else if(r<l)
        {
            cout<<sufix[l]-sufix[r]<<nl;
        }
        else cout<<"0"<<nl;
    }
}