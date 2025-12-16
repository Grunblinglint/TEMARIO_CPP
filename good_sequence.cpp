#include<bits/stdc++.h>
using namespace std;
#define nl '\n'

int main()
{
    int N;
    cin>>N;
    map<int,int> freq;
    vector<int> a(N);
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        freq[a[i]]++;
    }
    int remover=0;
    for(int i=0;i<N;i++)
    {
        if(freq[a[i]]!=a[i])
        {
            remover++;
            freq[a[i]]--;
        }
    }
    cout<<remover<<nl;
    return 0;
}