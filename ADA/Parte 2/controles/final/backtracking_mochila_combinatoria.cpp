#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n = 4, W = 6;
vector<int> peso{1,2,3,4};
vector<int> beneficio{6,10,12,18};
vector<int> mochila_actual;
vector<int> mochila_best;
int beneficio_best = 0;

void mochilas( int nivel , int peso_actual , int beneficio_actual){
    if(beneficio_actual>beneficio_best){
        beneficio_best = beneficio_actual;
        mochila_best = mochila_actual;
    }

    for( int i=nivel ; i<n ; i++ ){
        if( peso_actual + peso[i] <= W ){
            mochila_actual.push_back(i);
            mochilas( i+1 , peso_actual+peso[i] , beneficio_actual + beneficio[i]  );
            mochila_actual.pop_back();
        }
    }


}


int main()
{

    mochilas(0,0,0);

    cout<<"los mejores objetos para la mochila:  ";
    for(int i : mochila_best){
        cout<< i <<" ";
    }cout<<endl;

    cout<<"Se escogieron los objetos:  ";
    for(int i = 1 ; i < n+1 ; i++ ){
        if( mochila_best[i-1]==1){
            cout<< i <<" ";
        }
    }
    cout<<"Con un beneficio de:  "<<beneficio_best;
    cout<<endl;
    return 0;

}
