#include<bits/stdc++.h>
using namespace std;

int plantasVenenosas(vector<int> p) {
    int n = p.size();
    if (n == 0) {
        return 0;
    }

    // Pila para guardar los ÍNDICES de las plantas
    stack<int> pila;
    
    // dias[i] = el día en que la planta 'i' muere.
    // Si dias[i] = 0, la planta nunca muere.
    vector<int> dias(n, 0);
    
    // La respuesta final: el máximo de días que una planta tarda en morir.
    int max_dias = 0; 

    for (int i = 0; i < n; ++i) {
        // El máximo de días que vivieron los "escudos" (plantas
        // más débiles) que estamos a punto de quitar de la pila.
        int dias_max_planta_actual = 0;
        
        // --- Fase de Pop (Quitar de la pila) ---
        // Mientras la pila no esté vacía Y la planta actual p[i] 
        // sea más fuerte (<=) que la cima de la pila (p[pila.top()]).
        while (!pila.empty() && p[i] <= p[pila.top()]) {
            
            // La planta 'i' es más fuerte. La planta en pila.top() es
            // un "escudo" que morirá. La planta 'i' debe sobrevivir
            // al menos tantos días como el escudo que está quitando.
            dias_max_planta_actual = max(dias_max_planta_actual, dias[pila.top()]);
            pila.pop(); // Quitamos el escudo
        }
        
        // --- Fase de Chequeo ---
        if (!pila.empty()) {
            // Si la pila no está vacía, significa que p[i] > p[pila.top()].
            // La planta 'i' es más débil y será "asesinada" por la planta en pila.top().
            // Morirá 1 día DESPUÉS de que sus escudos (dias_max_planta_actual) mueran.
            dias[i] = dias_max_planta_actual + 1;
        }
        // Si la pila SÍ está vacía, significa que esta planta p[i]
        // es la más fuerte que hemos visto hasta ahora (es la raíz de una
        // nueva cadena). Nunca morirá. dias[i] se queda en 0.

        // --- Fase de Actualización ---
        // Actualizamos la respuesta global con el valor más alto que hayamos visto.
        max_dias = max(max_dias, dias[i]);
        
        // Empujamos el índice de esta planta a la pila.
        // Será un potencial "asesino" o "escudo" para las futuras plantas.
        pila.push(i);
    }

    return max_dias;
}

int main() {
    int n;
    cin >> n;
    
    // 'p' es el nombre del parámetro en la descripción del problema,
    // así que lo mantenemos por coherencia.
    vector<int> p(n); 
    
    for (int i = 0; i < n; ++i) {
        cin >> p[i];
    }
    
    int resultado = plantasVenenosas(p);
    cout << resultado << endl;
    
    return 0;
}