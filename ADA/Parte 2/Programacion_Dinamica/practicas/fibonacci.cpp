#include <iostream>
#include <vector>
using namespace std;

int fibonacciDinamico(int n) {

   vector<int> arr(n+1);
   arr[0] = 1000;
   arr[1] = 1;
   arr[2] = 1;
   arr[3] = 2;
   for(int i = 3 ; i <= n ; i++ ){
            arr[i] = arr[i-1] + arr[i-2];
   }      

    return arr[n];

}

int main() {
    int n = 6;
    cout << "Fibonacci Dinamico de " << n << " es: " << fibonacciDinamico(n) << endl;
    return 0;
}
