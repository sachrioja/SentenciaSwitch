/******************************************************************************

Sentencia Switch en lenguaje C++
*******************************************************************************/

#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    int numero; 
    cout<<"Digite un numero entre 1 y 4: "; cin>>numero;
    
    switch(numero){
        
        case 1: cout<<"El Numero es 1"; break;
        case 2: cout<<"El Numero es 2"; break;
        case 3: cout<<"El Numero es 3"; break;
        case 4: cout<<"El Numero es 4"; break;
        default: cout<<"No esta dentro del rango permitido"; break;
        
    }
    getch();
    return 0;
}
