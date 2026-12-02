#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n = 4, W = 6;
vector<int> peso{1,2,3,4};
vector<int> beneficio{6,10,12,18};
vector<int> mochila_actual{0,0,0,0};
vector<int> mochila_best{0,0,0,0};
int beneficio_best = 0;

void mochilas( int nivel , int peso_actual , int beneficio_actual){

    if( nivel == n ){
        if(beneficio_actual > beneficio_best){
            beneficio_best= beneficio_actual;
            mochila_best= mochila_actual;
        }
        return;
    }
    //IZQUIERDA
    // se quiere meter el objeto en la mochila   // 0 0 0 0  -> // 1 0 0 0
    if( peso_actual + peso[nivel] <= W ){            // 1 0 0 0 Si el objeto a meter no supera el peso
        mochila_actual[nivel] = 1;
        mochilas(nivel+1 , peso_actual + peso[nivel],beneficio_actual + beneficio[nivel] );
    }
    //DERECHA
    mochila_actual[nivel] = 0;
    mochilas(nivel+1 , peso_actual, beneficio_actual);
}


int main()
{

    mochilas(0,0,0);

    cout<<"la mejor representacion binaria:  ";
    for(int i : mochila_best){
        cout<< i <<" ";
    }cout<<endl;

    cout<<"Se escogieron los objetos:  ";
    for(int i = 1 ; i < n+1 ; i++ ){
        if( mochila_best[i-1]==0){
            cout<< i <<" ";
        }
    }
    cout<<"Con un beneficio de:  "<<beneficio_best;
    cout<<endl;
    return 0;

}
