#include <bits/stdc++.h>
using namespace std;
#define nl '\n';
typedef long long ll;

int main()
{
    int n;
    cin >> n;
    deque<ll> doblecola;
    while (n--)
    {
        int caso;
        cin >> caso;
        if (caso == 0)
        {
            int d, x;
            cin >> d >> x;
            if (d == 0)
            {
                doblecola.push_front(x);
            }
            else
            {
                doblecola.push_back(x);
            }
        }
        else if (caso == 1)
        {
            int p;
            cin >> p;
            cout <<doblecola[p]<<nl;;
        }
        else if (caso == 2)
        {
            int d;
            cin >> d;
            if (d == 0)
            {
                doblecola.pop_front();
            }
            else if (d == 1) doblecola.pop_back();
        }
    }
}