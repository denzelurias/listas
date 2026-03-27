#ifndef LISTA_ENLAZADA_LISTA_H
#define LISTA_ENLAZADA_LISTA_H

#include <iostream>

template <typename T>
class Lista {
public:
    // Constructor
    Lista();
    // Destructor
    ~Lista();
    // Operador igual
    Lista<T>& operator=(const Lista<T> &ls);
    // Constructor de copias
    Lista(const Lista<T> &ls);

    // Agregar
    void agregar(T valor);
    void agregarAlInicio(T valor);
    void agregarAlFinal(T valor);
    void agregarEnPosicion(T valor, int pos);

    // Eliminar
    void eliminarDePos(int pos);
    void eliminarDelInicio();
    void eliminarDelFinal();

    // Imprimir
    void imprimirDelPrimero() const;
    void imprimirDelUltimo() const;
    bool buscarUnValor(T valor) const;

    // Obtener
    T obtenerPrimerElemento() const;
    T obtenerUltimoElemento() const;
    T obtenerElemento(int pos) const;
    int obtenerTamano() const;

    void vaciar();

    void modificarElemento(T valor, int pos);

    int buscarPos(T valor) const;

    bool estaVacia() const;

    T operator[](int pos) const;

    T& operator[](int pos);

    void eliminarTodaOcurrencia(T valor);

    void eliminarRepetidos();

    void eliminarPorCondicion(bool(*condicion)(T));

    void intercambiar(Lista<T> &lista);

    void transferirDesde(Lista<T> &lista, int pos);

    void transferirDesdeHasta(Lista<T> &lista, int _pos1, int _pos2);

    void transferirTodo(Lista<T> &lista);

private:
    int _numElem;
    struct Elemento {
        T _valor;
        Elemento * _anterior, *_siguiente;
        Elemento(T v, Elemento *_anterior = nullptr, Elemento *_siguiente = nullptr);
    } *_primero, *_ultimo;
};

#include "Lista.tpp"

#endif //LISTA_ENLAZADA_LISTA_H
