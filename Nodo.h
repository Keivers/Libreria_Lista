#ifndef Nodo_H
#define Nodo_H

template <class Tipo>
class Nodo {
private:
    Tipo info;
    Nodo<Tipo>* der; // Puntero al nodo derecho (siguiente)
public:
    void AsigInfo(Tipo in) { info = in; }
    Tipo ObtInfo() { return info; }
    void AsigDer(Nodo<Tipo>* p) { der = p; }
    Nodo<Tipo>* ObtDer() { return der; }
};

#endif

