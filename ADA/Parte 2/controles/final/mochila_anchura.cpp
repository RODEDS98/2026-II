#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{

    vector<int> peso      = {1, 2, 3, 4};
    vector<int> beneficio = {6,10,12,18};
    int W = 6;
    vector<vector<int>> nivel;  //  0 0 0 0
    vector<int> equipamiento_ganador = {0, 0, 0, 0};;


    nivel.push_back( vector<int> {0,0,0,0} );
    int nivel_size = nivel.size();
    int best = 0;
    int i = 0 ;
    while(i < peso.size()){     // el recorrido por niveles coincide con el indice al que vamos a cambiar.
        for(int act = 0 ; act < nivel_size ; act++  ){
            vector<int> copia1 = nivel[act];
            vector<int> copia2 = nivel[act];
            copia1[i] = 1;
            copia2[i] = 0;
            int peso1 =0;
            int peso2 =0;
            for( int r = 0 ; r < peso.size(); r++ ){
                if(copia1[r] == 1 ) peso1+= peso[r];
                if(copia2[r] == 1 ) peso2+= peso[r];
            }
            if (peso1<=W) nivel.push_back( copia1 );
            if (peso2<=W) nivel.push_back( copia2 );
        }

        for(int act = 0 ; act < nivel_size ; act++  ){
            nivel.erase(nivel.begin());
        }
        nivel_size = nivel.size();
        i++;

    }
    for( int r = 0 ; r < nivel_size; r++ ){
        int suma = 0;
        for(int s = 0 ; s < beneficio.size() ; s++  ){
            if( nivel[r][s] == 1 ) suma += beneficio[s];
        }
        if(suma > best){
            equipamiento_ganador = nivel[r];
            best = suma;
        }
    }
    cout << "Representacion binaria: ";
    for (int x : equipamiento_ganador) cout << x << " ";

    cout << "\nObjetos seleccionados: ";
    for (int r = 0; r < equipamiento_ganador.size(); r++) {
        if (equipamiento_ganador[r] == 1) cout << (r + 1) << " ";
    }

    cout << "\nBeneficio maximo: " << best << endl;



    return 0;
}
