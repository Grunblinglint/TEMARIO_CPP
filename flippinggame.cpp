#include<bits/stdc++.h>
using namespace std;
#define nl '\n' 

int main()
{
    int n, unos=0;
    bool pos_encontrada=false;
    cin>>n;
    vector<int> array(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>array[i]; 
        if(array[i]==1) unos++;
    }

    if(unos==n)
    {
        cout<<n-1<<nl;
        return 0;
    }
    vector<int> quita_o_da(n+1,0);
    for(int i=1;i<=n;i++)
    {
        if(array[i]==0)
        {
            quita_o_da[i]=1;
        }
        else quita_o_da[i]=-1;
    }
    vector<int> maximos(n+1,0);
    int maximo=0;
    for(int i=1;i<=n;i++)
    {
        maximos[i]=maximos[i-1];
        if(quita_o_da[i]==-1)
        {
            if(maximos[i]>0)
            {
                maximos[i]=maximos[i]+quita_o_da[i];
                if(maximos[i]>maximo)
                {
                    maximo=maximos[i];
                }
            }
        }
        else if(quita_o_da[i]==1)
        {
            maximos[i]=maximos[i]+quita_o_da[i];
            if(maximos[i]>maximo)
            {
                maximo=maximos[i];
            }
        }
    }
    cout<<unos+maximo<<nl;

    
}