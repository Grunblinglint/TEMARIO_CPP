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
    vector<long long> XOR(n+1,0);
    for(int i=1;i<=n;i++)
    {
        XOR[i]=XOR[i-1]^A[i];
    }

    for(int i=1;i<=q;i++)
    {
        int a,b;
        cin>>a>>b;
        cout<<(XOR[b]^XOR[a-1])<<endl;
    
    }

}