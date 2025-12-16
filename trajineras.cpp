#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

bool casito(ll k, vector<ll> &array, ll maximo)
{
    if(k==0) return 1;
    ll suma=0;
    int n=array.size();
    for(int i=0;i<k;i++)
    {
        suma+=array[i];
    }
    if (suma>maximo) return false;
    for(int i=k;i<n;i++)
    {
        suma+=array[i];
        suma-=array[i-k];
        if(suma>maximo) return 0;
    }
    return 1;
    
    
}

int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int N,L;
    cin>>N>>L;
    vector<ll> numeros(N,0);
    for(int i=0;i<N;i++)
    {
        cin>>numeros[i];
    }
    int izq=0, der=N;
    int res=0;
    while(izq<=der)
    {
        int  mid=izq+(der-izq)/2;
        if(casito(mid, numeros, L))
        {
            res=mid;
            izq=mid+1;
        }
        else
        {
            der=mid-1;
        }
    }
    cout<<res;
}
