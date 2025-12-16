#include<bits/stdc++.h>
using namespace std;
#define nl '\n';
typedef long long ll;

const int tam=200003;
int main()
{
    int n,k,q;
    cin>>n>>k>>q;
    vector<int> inicia_termina(tam+1,0);
    for(int i=0;i<n;i++)
    {
        int l, r;
        cin>>l>>r;
        inicia_termina[l]++;
        inicia_termina[r+1]--;
    }

    vector<int> lo_contienen(tam+1,0);

    for(int i=1;i<tam;i++)
    {
        lo_contienen[i]=lo_contienen[i-1]+inicia_termina[i];
    }
    vector<int> prefix(tam+1,0);
    for(int i=1;i<tam;i++)
    {
        prefix[i]=prefix[i-1]+(lo_contienen[i]>=k);
    }
    for(int i=0;i<q;i++)
    {
        int a,b;
        cin>>a>>b;
        cout<<prefix[b]-prefix[a-1]<<nl;
    }
    return 0;
}