//
// Created by Denzel Urias on 11/03/26.
//
#include <stdexcept>


template <typename T> lista<T>::lista() : _numElem(0), _primero(nullptr)/*, _ultimo(nullptr)*/{}

template <typename T> lista<T>::lista(const lista &l) {

}

template <typename T> lista<T>::~lista() {

}

template <typename T> lista<T> &lista<T>::operator=(const lista<T> &c) {

}

//******************************************************************************************

template <typename T> void lista<T>::agregarAlInicio() {

}

template <typename T> void lista<T>::agregarAlFinal() {

}

template <typename T> void lista<T>::agregarEnPos() {

}

//******************************************************************************************
template <typename T> void lista<T>::eliminarDelInicio() {
    if (estaVacia()) throw std::runtime_error("La lista está vacía");

    elemento *porBorrar = _primero;
    _primero = _primero->_siguiente;

    if(_numElem == 1) _primero = nullptr;
    delete porBorrar;
    --_numElem;
}

template <typename T> void lista<T>::eliminarDelFinal() {
    if (estaVacia()) throw std::runtime_error("La lista está vacía");
    elemento *ant = _primero;

    for (int i = 1; i < _numElem; i++) ant = ant->_siguiente;

    elemento *porBorrar = _ultimo;
    ant->_siguiente = nullptr;
    _ultimo = ant;
    delete porBorrar;
    --_numElem;
}

template <typename T> void lista<T>::eliminarDePos(int pos) {
    if (pos < 0 || pos >= _numElem) throw std::runtime_error("Índice no válido");
    if (pos == 0) eliminarDelInicio();
    else if (pos == _numElem - 1) eliminarDelFinal();

    else {
        elemento *ant = _primero;
        for (int i = 0; i < pos - 1 ; i++) ant = ant->siguiente;
        elemento *porBorrar = ant->siguiente;
        ant->siguiente = porBorrar->siguiente;

        delete porBorrar;
        --_numElem;
    }
}

//******************************************************************************************
template <typename T> bool lista<T>::buscar(T valor) const {
    elemento *visitado = _primero;

    while (visitado != nullptr && visitado->_valor != valor) visitado = visitado->_siguiente;

    return visitado != nullptr;
}

template <typename T> int lista<T>::buscarPos(T valor) const {

}

//******************************************************************************************
template <typename T> T lista<T>::obtenerPrimero() const {

}

template <typename T> T lista<T>::obtenerUltimo() const {

}

template <typename T> T lista<T>::obtenerEnPos(int pos) const {
    if (pos < 0 || pos >= _numElem) throw std::runtime_error("Índice no válido");

    elemento *visitado = _primero;

    for (int i = 0; i < pos; i++) visitado = visitado->_siguiente;

    return visitado->_valor;
}

template <typename T> bool lista<T>::estaVacia() const {
    while (!estaVacia())
        eliminarDelInicio();
}

template <typename T> unsigned int lista<T>::tamano() const { return _numElem; }

template <typename T> void lista<T>::vaciar() {
    while (!estaVacia())
        eliminarDelInicio();
}

template <typename T> void lista<T>::imprimir() const {

}

template <typename T>
lista<T>::elemento::elemento(T valor, elemento *anterior, lista<T>::elemento *siguiente): _valor(valor)/*, _anterior(anterior)*/,_siguiente(siguiente) {}

