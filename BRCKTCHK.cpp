#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
typedef long long ll;

int main()
{
    stack<char> pila;
    string s;
    cin>>s;
    ll tam=s.size();
    for(int i=0;i<tam;i++)
    {
        if(s[i]=='('||s[i]=='['||s[i]=='{'||s[i]=='<') 
        {
            pila.push(s[i]);
        }
        else 
        {
            if(!pila.empty())
            {
                if(pila.top()=='('&&s[i]==')')pila.pop();
                else if(pila.top()=='['&&s[i]==']') pila.pop();
                else if(pila.top()=='{'&&s[i]=='}') pila.pop();
                else if(pila.top()=='<'&&s[i]=='>') pila.pop();
                else
                {
                    cout<<"No"<<nl;
                    return 0;
                }
            }
            else
            {
                cout<<"No"<<nl;
                return 0;
            }
        }
    }
    if(pila.empty())
    {
        cout<<"Yes"<<nl;
    }
    else cout<<"No"<<nl;
}