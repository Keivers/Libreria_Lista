template <class Tipo>
bool Lista<Tipo>::Llena() {
    Nodo<Tipo> *p = new Nodo<Tipo>;
    if (p == NULL) return true;
    delete p;
    return false;
}

template <class Tipo>
bool Lista<Tipo>::InsComienzo(Tipo valor) {
    if (!Llena()) {
        Apuntador nuevo = new Nodo<Tipo>;
        nuevo->AsigInfo(valor);
        nuevo->AsigDer(primero); // Apunta al que era el primero
        primero = nuevo;         // El nuevo nodo ahora es el primero
        return true;
    }
    return false;
}

template <class Tipo>
bool Lista<Tipo>::EliComienzo(Tipo &valor) {
    if (!Vacia()) {
        Apuntador viejo = primero;
        valor = viejo->ObtInfo();
        primero = primero->ObtDer(); // El segundo pasa a ser el primero
        delete viejo;
        return true;
    }
    return false;
}

template <class Tipo>
bool Lista<Tipo>::InsDerecho(Apuntador p, Tipo valor) {
    if (!Llena()) {
        if (Vacia()) return InsComienzo(valor);
        if (p == NULL) return false;
        
        Apuntador nuevo = new Nodo<Tipo>;
        nuevo->AsigInfo(valor);
        nuevo->AsigDer(p->ObtDer());
        p->AsigDer(nuevo);
        return true;
    }
    return false;
}

template <class Tipo>
Lista<Tipo>::~Lista() {
    Apuntador p;
    while (!Vacia()) {
        p = primero->ObtDer();
        delete primero;
        primero = p;
    }
}

template <class Tipo>
int Lista<Tipo>::Total() {
    int cont = 0;
    Apuntador aux = primero;
    while (aux != NULL) {
        cont++;
        aux = aux->ObtDer();
    }
    return cont;
}


     
