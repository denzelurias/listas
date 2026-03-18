//
// Created by Denzel Urias on 11/03/26.
//

#ifndef LISTA_ENLAZADA_LISTA_TPP
#define LISTA_ENLAZADA_LISTA_TPP


template< typename T = int> class lista {
public:
    lista();
    lista(const lista &l);
    ~lista();

    lista& operator=(const lista &c);

    // Agregar
        // Al inicio
    void agregarAlInicio();
        // Al final
    void agregarAlFinal();
        // De cierta posición
    void agregarEnPos();

    // Eliminar
        // Del inicio
    void eliminarDelInicio();
        // Del final
    void eliminarDelFinal();
        // De Posición
    void eliminarDePos(int pos);

    // Buscar
    bool buscar(T valor) const;
    int buscarPos(T valor) const;

    // Obtener un valor
        // Primer valor
    T obtenerPrimero() const;
        // Obtener último
    T obtenerUltimo() const;
        // Obtener en posición
    T obtenerEnPos(int pos) const;

    // Está vacía
    bool estaVacia() const;

    // Tamaño
    unsigned int tamano() const;

    // Vaciar la lista
    void vaciar();

    // Imprimir
    void imprimir() const;

private:
    int _numElem;

    struct elemento {
        elemento(T valor, elemento *anterior = nullptr, elemento *siguiente = nullptr);
        T _valor;
        //elemento *_anterior;
        elemento *_siguiente;
    };

    elemento *_primero;
    //elemento *_ultimo;
};

#include "lista.tpp"


#endif //LISTA_ENLAZADA_LISTA_TPP