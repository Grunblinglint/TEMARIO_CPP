#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int n;
    cin>>n;
    map<int,int> freq;
    int freq_max=0;
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        freq[a]++;
        freq_max=max(freq_max, freq[a]);
    }
    cout<<freq_max;
}