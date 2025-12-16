#include<bits/stdc++.h>
using namespace std;
#define nl '\n';
typedef long long ll;

int main()
{
    int t;
    cin>>t;
    map<string, int> frecuencias;

    while(t--)
    {
        string s;
        cin>>s;
        if(frecuencias[s]==0)
        {
            cout<<"NO"<<nl;
            frecuencias[s]++;
        }
        else 
        {
            cout<<"YES"<<nl;
        }
    }
}