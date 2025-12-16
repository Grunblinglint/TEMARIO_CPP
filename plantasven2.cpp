#include<bits/stdc++.h>
using namespace std;

int plantasVenenosas(vector<int> p) {
    int n = p.size();
    if (n == 0) 
    {
        return 0;
    }
    stack<int> pila;
    vector<int> dias(n, 0);
    int max_dias = 0; 

    for (int i = 0; i < n; ++i) 
    {
        int dias_max_planta_actual = 0;
        while (!pila.empty() && p[i] <= p[pila.top()]) 
        {
            dias_max_planta_actual = max(dias_max_planta_actual, dias[pila.top()]);
            pila.pop();
        }
        
        if (!pila.empty()) 
        {
            dias[i] = dias_max_planta_actual + 1;
        }
        max_dias = max(max_dias, dias[i]);
    
        pila.push(i);
    }

    return max_dias;
}

int main() 
{
    int n;
    cin >> n;
    vector<int> p(n); 
    
    for (int i = 0; i < n; ++i) 
    {
        cin >> p[i];
    }
    
    int resultado = plantasVenenosas(p);
    cout << resultado << endl;
    
    return 0;
}