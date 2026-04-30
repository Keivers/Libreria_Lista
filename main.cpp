#include <iostream>
#include "Lista.h"
using namespace std;

int main() {
    Lista<int> miLista;
    int valor;

    for(int i = 1; i <= 10; i++) {
        miLista.InsComienzo(i * 5);
    }


    while(!miLista.Vacia()) {
       if (miLista.EliComienzo(valor)) {
            std::cout << "Valor eliminado: " << valor << std::endl;
        }
    }


    return 0;
}