#ifndef Lista_H
#define Lista_H
#include "Nodo.h"
#include <iostream>

template <class Tipo>
class Lista {
    typedef Nodo<Tipo>* Apuntador;
private:
    Apuntador primero; // Apuntador al inicio de la lista
public:
    Lista() { primero = NULL; } // Inicializar lista vacía
    ~Lista();
    int Total();
    
    Apuntador ObtPrimero() { return primero; }
    void AsigPrimero(Apuntador p) { primero = p; }
    
    bool Vacia() { return primero == NULL; }
    bool Llena();
    
    // Operaciones fundamentales según la guía
    bool InsComienzo(Tipo valor);
    bool EliComienzo(Tipo &valor);
    bool InsDerecho(Apuntador p, Tipo valor);
    bool EliDerecho(Apuntador p, Tipo &valor);
};

#include "Lista.cpp"
#endif
