#include <iostream>
using namespace std;

int fib(int n) {
    if ( n == 0 ) return 0;
    if ( n == 1 ) return 1;
    return fib( n - 1 ) + fib( n - 2 ); 
}

int main(){
    int suku = 7 ;
    cout << "Suku ke-"<< suku << " = " << fib (suku -1 ) << endl;
    
    cout << "Deret: ";
    for (int i = 0 ; i < suku ; i++) {
        cout << fib(i);
        if (i < suku - 1)
            cout << " ";
    }
    cout << endl;
    return 0;     
}
