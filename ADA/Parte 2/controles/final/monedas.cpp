#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{

    vector<int> monedas = {1,3,4};
    int n = 6;
    vector<int> dp(n+1,99999);
    vector<int> ficha_ganadora(n+1,0);
    dp[0] = 0;

    // rellenar casillas con las momendas minimas para cada valor de 1 a 6 soles
    for (int i = 1 ; i < n+1 ;i++){
        int a=99999;
        int b=99999;
        int c=99999 ;
        int menor = 99999 ;
        if (i - monedas[0] >=0) a = 1 + dp[i - monedas[0]] ;
        if (i - monedas[1] >=0) b = 1 + dp[i - monedas[1]] ;
        if (i - monedas[2] >=0) c = 1 + dp[i - monedas[2]] ;
        menor = min(a,min(b,c));
        dp[i] = menor;

        if(menor == a) ficha_ganadora[i] = 1;
        else if(menor == b) ficha_ganadora[i] = 3;
        else ficha_ganadora[i] = 4;
    }
    // cuenta hacia atras para encontrar monedas
    int cambio = n;

    for( auto s : ficha_ganadora ){
      cout<< s <<endl;

    }
    cout<<"cambio: ";
    while(cambio>0){
        cout<< ficha_ganadora[cambio] << " ";
        cambio = cambio - ficha_ganadora[cambio];
    }
    return 0;
}
