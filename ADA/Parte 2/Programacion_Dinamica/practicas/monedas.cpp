#include <iostream>                                                      // Libreria para imprimir en pantalla (cout)
#include <vector>                                                        // Libreria para usar vectores
#include <algorithm>                                                     // Libreria para algoritmos generales
using namespace std;                                                     // Evita escribir std::

int main() {                                                             // Inicio del programa
    int n = 3, cantidad = 11;                                            // n = tipos de monedas, cantidad = monto objetivo (11)
    vector<int> monedas = {1, 5, 7};                                     // Denominaciones disponibles (se pueden repetir)

    const int INF = 1000000000;                                          // Numero gigante que significa "todavia no se puede formar"
    vector<int> dp(cantidad + 1, INF);                                   // dp[x] = minimo de monedas para formar el monto x (empieza en INF)
    vector<int> ultima(cantidad + 1, -1);                                // ultima[x] = guarda que moneda usamos al final para llegar a x

    dp[0] = 0;                                                           // Caso base: para formar 0 soles se necesitan 0 monedas

    for (int x = 1; x <= cantidad; x++) {                                // Recorre cada monto objetivo desde 1 hasta 11
        for (int moneda : monedas) {                                     // Prueba cada moneda disponible (1, luego 5, luego 7)
        if (moneda <= x &&                  // 1. ¿La moneda que agarré no se pasa de los $11?
            dp[x - moneda] != INF &&        // 2. ¿Existe en la repisa la bolsita con lo que me falta?
            dp[x - moneda] + 1 < dp[x])     // 3. ¿Las monedas de esa bolsita + 1 (la de mi mano) mejoran mi récord actual?                           // 3) ¿Usar esta moneda (+1) mejora el record actual dp[x]?
                    dp[x] = dp[x - moneda] + 1;                              // Actualiza el nuevo record minimo de monedas para x
                    ultima[x] = moneda;                                      // Anota que moneda nos dio este record (para reconstruir al final)
                }                                                            // Fin del if
        }                                                                // Fin del bucle de monedas
    }                                                                    // Fin del bucle de montos (x)

    if (dp[cantidad] == INF) {                                           // Si la casilla final siguio en INF, era imposible dar el vuelto
        cout << "No es posible\n";                                       // Imprime mensaje de error
        return 0;                                                        // Termina el programa
    }                                                                    // Fin del if

    cout << dp[cantidad] << '\n';                                        // Imprime la cantidad minima de monedas (3)

    int actual = cantidad;                                               // Empieza en 11 para retroceder y ver que monedas se usaron
    while (actual > 0) {                                                 // Mientras no lleguemos a 0
        cout << ultima[actual];                                          // Imprime la moneda que se uso para llegar a 'actual'
        actual -= ultima[actual];                                        // Resta esa moneda para saltar al monto anterior
        if (actual > 0) {                                                // Si todavia queda monto por imprimir...
            cout << ' ';                                                 // ...imprime un espacio separador
        }                                                                // Fin del if
    }                                                                    // Fin del while

    cout << '\n';                                                        // Salto de linea final
    return 0;                                                            // Fin del programa
}
