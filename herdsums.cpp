#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

int main()
{
    ll n, formas=0;
    cin>>n;
    for(ll i=1;i<=n;i++)
    {
        if(n%i==0&&(i&1))
        {
            formas++;
        }
    }
    cout<<formas<<nl;
}