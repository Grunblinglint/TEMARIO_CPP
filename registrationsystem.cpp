#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;
    map<string, int> freq;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        if(freq[s]==0)
        {
            cout<<"OK"<<nl;
            freq[s]++;
        }
        else 
        {
            cout<<s<<freq[s]<<nl;
            freq[s]++;
        }
    }
    return 0;
}