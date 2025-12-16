#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);cout.tie(0);
    int g, d;
    cin>>g>>d;
    string a,s;
    cin>>a;
    cin>>s;
    vector<int> W(128,0),S(128,0);
    for(char c:a)
    {
        W[c]++;
    }

    for(int i=0;i<g;i++)
    {
        S[s[i]]++;
    }

    int veces=0;

    auto lamda=[&]()->bool
    {
        for(int i=0;i<128;i++)
        {
            if(S[i]!=W[i]) return false;

        }
        return true;
    };
    if(lamda()) veces++;

    for(int i=g;i<d;i++)
    {
        S[s[i]]++;
        S[s[i-g]]--;
        if(lamda())
        {
            veces++;
        }
    }
    cout<<veces<<nl;

}