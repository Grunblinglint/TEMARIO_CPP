#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int n, q;
    cin>>n>>q;
    vector<long long> A(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>A[i];
    }

    vector<long long> suma_acumulada(n+1,0);
    for(int i=1;i<=n;i++)
    {
        suma_acumulada[i]=suma_acumulada[i-1]+A[i];
    }
    for(int i=1;i<=q;i++)
    {
        int a,b;
        cin>>a>>b;
        cout<<suma_acumulada[b]-suma_acumulada[a-1]<<endl;
    }

    
}