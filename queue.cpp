#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

int main()
{
    int n,q;
    cin>>n>>q;
    map<string,int> procesos;
    queue<string> cola;
    for(int i=0;i<n;i++)
    {
        string a;
        int b;
        cin>>a>>b;
        procesos[a]=b;
        cola.push(a);
    }
    vector<string> ordenados;
    int tiempototal=0;
    while(!cola.empty())
    {
        string b=cola.front();
        if(procesos[b]>q)
        {
            procesos[b]=procesos[b]-q;
            cola.push(b);
            cola.pop();
            tiempototal+=q;
        }   
        else
        {
            ordenados.push_back(b);
            cola.pop();
            int z=procesos[b];
            procesos[b]=tiempototal+procesos[b];
            tiempototal+=z;

        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<ordenados[i]<<" "<<procesos[ordenados[i]]<<nl;
    }

}