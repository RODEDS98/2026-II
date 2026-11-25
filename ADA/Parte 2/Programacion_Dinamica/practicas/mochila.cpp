#include <iostream>                                              
#include <vector>                                                        
#include <algorithm>                                                   
using namespace std;                                                  

int main() {                                                           
    int n =4 , capacidad=7;                                                  
                                                  
    vector<int> peso      = {0, 1, 3, 4, 5};                            
    vector<int> beneficio = {0, 1, 4, 5, 7};                                                                

    vector<vector<int>> dp(n + 1, vector<int>(capacidad + 1, 0));        

    for (int i = 1; i <= n; i++) {                                       
        for (int cap = 0; cap <= capacidad; cap++) {                      
            dp[i][cap] = dp[i - 1][cap];                               // Opcion 1: NO llevar el objeto i (copia el resultado de la fila de arriba)
            if (peso[i] <= cap) {                                         // Pregunta: ¿El objeto i cabe en una mochila de capacidad w?
                    dp[i][cap] = max(                                      // Opcion 2: Compara y guarda el mayor entre...
                    dp[i][cap],                                            // ...NO llevar el objeto (lo que ya copiamos arriba)
                      dp[i - 1][cap - peso[i]] + beneficio[i]              // ...SI llevarlo: su beneficio + lo mejor que cabia en el espacio sobrante
                );                                        
            }                                                   
        }                        
    }                               

    cout << dp[n][capacidad] << '\n';
    return 0;                                                            
}
