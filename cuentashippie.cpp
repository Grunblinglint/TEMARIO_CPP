#include<bits/stdc++.h>
using namespace std;

#define nl '\n'

int main()
{
    int c,n;
    cin>>c;
    cin>>n;
    vector<int> A(n);
    vector<int> copia;
    for(int i=0;i<n;i++)
    {
        cin>>A[i];
        if(A[i]==0)
        {
            copia.push_back(i);
        }
    }
    int tam=copia.size();
    for(int i=0;i<tam;i++)
    {
        copia.push_back(copia[i]+n);
    }

    tam=copia.size();
    int min=n+1;
    for(int i=c-1;i<tam;i++)
    {
        int temp=copia[i]-copia[i+1-c]+1;
        temp=temp-c;
        if(temp<min)min=temp;
    }
    cout<<min<<nl;
    return 0;

 }  