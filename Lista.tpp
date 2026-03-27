/**
 * @file Lista.tpp
 * @brief Implementaci&oacute;n de los m&eacute;todos de la plantilla Lista&lt;T&gt;.
 *
 * Este archivo contiene la definici&oacute;n de todos los m&eacute;todos
 * declarados en Lista.h. Se incluye autom&aacute;ticamente desde el header.
 *
 * @author Angel David Ortega Felix
 * @author Denzel Omar Rivera Ur&iacute;as
 * @date 11/03/26
 */
//Constructor por Default
template <typename T>
Lista<T>::Lista(): _numElem(0), _primero(nullptr), _ultimo(nullptr) {}

//Constructor de la estructura
template <typename T>
Lista<T>::Elemento::Elemento(T v, Elemento *ant, Elemento *sig): _valor(v), _anterior(ant), _siguiente(sig) {}

//Destructor
template <typename T>
Lista<T>::~Lista() {
    vaciar();
}

//Sobrecarga operador =
template <typename T>
Lista<T>& Lista<T>::operator=(const Lista<T> &ls) {
    if (this == &ls) return *this;
    vaciar();
    if (ls._numElem == 0) return *this;
    else {

        Elemento *visitado = ls._primero;
        for (int i = 0; i < ls._numElem ; ++i) {
            agregarAlFinal(visitado->_valor);
            visitado=visitado->_siguiente;
        }
    }
    return *this;
}

//Constructor de copias
template <typename T>
Lista<T>::Lista(const Lista<T> &ls): _numElem(0), _primero(nullptr), _ultimo(nullptr) {
    *this =ls;
}

//Metodo Eliminar El primer elemento del inicio
template <typename T>
void Lista<T>::eliminarDelInicio() {
    if (estaVacia()) throw "Nada que eliminar";
    Elemento *porBorrar = _primero;
    if (_numElem == 1) {
        _primero = nullptr;
        _ultimo = nullptr;
    }
    else {
        _primero = _primero -> _siguiente;
        _primero -> _anterior = nullptr;
    }
    delete porBorrar ;
    --_numElem;
}

// Metodo Eliminar del Final
template <typename T>
void Lista<T>::eliminarDelFinal() {
    if (estaVacia()) throw "Nada que eliminar";
    Elemento *porBorrar = _ultimo;
    if (_numElem == 1) {
        _primero = nullptr;
        _ultimo = nullptr;

    }else {
        _ultimo = _ultimo -> _anterior;
        _ultimo -> _siguiente = nullptr;
    }
    delete porBorrar ;
    --_numElem;
}


// Metodo Eliminar de cierta posicion
template <typename T>
void Lista<T>::eliminarDePos(int pos) {
    if (pos < 0 || pos >= _numElem) throw "Posici\xA2n No valida";
    if (pos == 0) eliminarDelInicio();
    else if (pos == _numElem - 1) eliminarDelFinal();
    else {

        Elemento *anterior = _primero;
        for (int i = 1; i < pos ; ++i) anterior = anterior -> _siguiente;
        Elemento *porBorrar = anterior ->_siguiente;
        anterior -> _siguiente = porBorrar -> _siguiente;
        porBorrar -> _siguiente -> _anterior = anterior;
        delete porBorrar;
        --_numElem;
    }
}


//Metodo Buscar un valor
template <typename T>
bool Lista<T>::buscarUnValor(T valor) const {
    Elemento *visitado = _primero;
    while ( visitado != nullptr && visitado -> _valor != valor) visitado = visitado ->_siguiente;
    return visitado != nullptr;
}

// Metodo Agregar
template <typename T>
void Lista<T>::agregar(T valor) {
    Elemento *aux = _primero;
    while(aux != nullptr && aux->valor < valor) aux = aux->siguiente;
    Elemento *nuevo = new Elemento(valor, aux == nullptr ? _ultimo : aux->anterior, aux);
    if(aux == _primero) _primero = nuevo;
    else if(aux == nullptr) _ultimo->siguiente = nuevo;
    else  aux->anterior->siguiente = nuevo;
    if(aux == nullptr) _ultimo = nuevo;
    else aux->anterior = nuevo;
    ++_numElem;
}

//Metodo Agregar al Inicio
template <typename T>
void Lista<T>::agregarAlInicio(T valor) {
    Elemento *nuevo = new Elemento{valor, nullptr,nullptr};
    if (_primero == nullptr) {
        _primero = nuevo;
        _ultimo = nuevo;
    }
    else {
        nuevo -> _siguiente = _primero;
        _primero -> _anterior = nuevo;
        _primero = nuevo;
    }
    ++_numElem;

}

//Metodo Agregar al Final
template <typename T>
void Lista<T>::agregarAlFinal(T const valor){
    Elemento *nuevo = new Elemento {valor, nullptr, nullptr};
    if (_ultimo == nullptr) {
        _primero = nuevo;
        _ultimo = nuevo;
    }
    else {
        nuevo -> _anterior = _ultimo;
        _ultimo -> _siguiente = nuevo;
        _ultimo = nuevo;
    }

    ++_numElem;
}

//Metodo Agregar en Posicion
template <typename T>
void Lista<T>::agregarEnPosicion(T valor, int pos) {
    if (pos < 0 || pos > _numElem) throw "Error lol";
    if (pos == 0) agregarAlInicio(valor);
    else if (pos == _numElem ) agregarAlFinal(valor);
    else {
        Elemento *aux;
        if (pos <= _numElem/2) {
            aux = _primero;
            for (int i = 1; i <= pos; ++i) aux = aux->_siguiente;
        }
        else{
            aux = _ultimo;
            for (int i = _numElem -1; i > pos; --i) aux = aux -> _anterior;
        }

        try {
            Elemento *nuevo = new Elemento(valor, aux->_anterior, aux);
            nuevo -> _anterior -> _siguiente = nuevo;
            nuevo -> _siguiente -> _anterior = nuevo;
            ++_numElem;

        }catch (std::bad_alloc &) {
            throw "Problemas con la asignaci\xA2n de memoria";
        }
    }

}

//Metodo esta Vacia
template <typename T>
bool Lista<T>::estaVacia() const{
    return _numElem == 0;
}


//Metodo obtenerTamano
template <typename T>
int Lista<T>::obtenerTamano() const{
    return _numElem;
}


//Metodo Vaciar
template <typename T>
void Lista<T>::vaciar() {
    while (!estaVacia()) eliminarDelInicio();
}


//Metodo Imprimir de inicio a fin
template <typename T>
void Lista<T>::imprimirDelPrimero() const {
    std::cout << "Lista -> ";
    Elemento *visitado = _primero;
    for (int i = 0; i < _numElem; ++i) {
        std::cout << "[" << visitado->_valor << "]";
        visitado = visitado->_siguiente;
    }
}

//Metodo imprimir de Fin a Inicio
template <typename T>
void Lista<T>::imprimirDelUltimo() const {
    std::cout << "Lista -> ";
    Elemento *visitado = _ultimo;
    for (int i = _numElem; i > 0; --i) {
        std::cout << "[" << visitado->_valor << "]";
        visitado = visitado->_anterior;
    }
}

// Metodo regresar el primer elemento de la lista
template <typename T>
T Lista<T>::obtenerPrimerElemento() const {
    if (_primero == nullptr) throw "Lista Vacia";
    else {
        return _primero -> _valor;
    }
}

// Metodo obtener el ultimo elemento
template <typename T>
T Lista<T>::obtenerUltimoElemento() const {
    if (_ultimo == nullptr) throw "Lista Vacia";
    else {
        return _ultimo -> _valor;
    }
}

// Metodo obtener el elemento dada la posicion
template <typename T>
T Lista<T>::obtenerElemento(int pos) const{
    if (_primero == nullptr) throw "Lista Vacia";
    if (pos == 0) return obtenerPrimerElemento();
    if (pos == _numElem - 1) return obtenerUltimoElemento();
    if (pos < 0 || pos >= _numElem) throw "Posici\xA2n invalida";
    else {
        Elemento *buscando = _primero -> _siguiente;
        for (int i = 1; i < pos; ++i ) buscando = buscando -> _siguiente;
        return buscando -> _valor;
    }
}

template <typename T>
void Lista<T>::modificarElemento(T valor, int pos) {
    if (_primero == nullptr) throw "Lista Vacia";
    if (pos < 0 || pos >= _numElem) throw "Posici\xA2n invalida";
    else {
        Elemento *buscando = _primero;
        for (int i = 0; i < pos; ++i) buscando = buscando-> _siguiente;
        buscando -> _valor = valor;
    }

}

//M�todo buscar una posici�n dado un valor
template <typename T>
int Lista<T>::buscarPos(T valor) const {
    if (_primero == nullptr) throw "Lista Vacia";
    else {
        Elemento *buscando = _primero;
        int i = 0;
        while (buscando -> _valor != valor) {
            buscando = buscando -> _siguiente;
            ++i;
            if (buscando == nullptr) {
                return -1;
            }
        }
        return i;
    }
}

//Sobrecarga de [] pero en rvalor
template <typename T>
T Lista<T>::operator[](int pos) const {
    return obtenerElemento(pos);
}


//Sobrecarga de [] pero en lvalor
template <typename T>
T& Lista<T>::operator[](int pos) {
    if (pos < 0 || pos >= _numElem) throw "Posici\xA2n invalida";
    Elemento *buscando = _primero;
    for (int i = 0; i < pos; ++i) buscando = buscando->_siguiente;
    return buscando->_valor;
}


//M�todo Eliminar por condici�n
template <typename T>
void Lista<T>::eliminarPorCondicion(bool(*condicion)(T)) {
    int i = 0;
    Elemento*buscando = _primero;
    Elemento *siguiente;
    while (buscando != nullptr){
        siguiente = buscando -> _siguiente;
        if (condicion(buscando->_valor)) {
            eliminarDePos(i);
        }
        else {
            ++i;
        }
        buscando = siguiente;
    }
}

// M�todo Eliminar Todas Las Ocurrencia
template <typename T>
void Lista<T>::eliminarTodaOcurrencia(T valor) {
    int i = 0;
    Elemento*buscando =_primero;
    Elemento *siguiente;
    while (buscando != nullptr) {
        siguiente = buscando -> _siguiente;
        if (buscando ->_valor == valor) {
            eliminarDePos(i);
        }
        else {
            ++i;
        }
        buscando = siguiente;

    }
}

//M�todo Eliminar Repetidos
template <typename T>
void Lista<T>::eliminarRepetidos() {
    Elemento *buscando = _primero;
    int i = 0;
    while (buscando != nullptr) {
        Elemento *comparando = buscando->_siguiente;
        int j = i + 1;
        while (comparando != nullptr) {
            Elemento *siguiente = comparando->_siguiente;
            if (comparando->_valor == buscando->_valor) {
                eliminarDePos(j);
            } else {
                ++j;
            }
            comparando = siguiente;
        }
        buscando = buscando->_siguiente;
        ++i;
    }
}

// Intercambiar una lista con otra
template <typename T>
void Lista<T>::intercambiar(Lista<T> &lista) {
    Elemento *tempPrimero = _primero;
    Elemento *tempUltimo = _ultimo;
    int tempNum = _numElem;

    _primero = lista._primero;
    _ultimo = lista._ultimo;
    _numElem = lista._numElem;

    lista._primero = tempPrimero;
    lista._ultimo = tempUltimo;
    lista._numElem = tempNum;

}

// Transferir todos los elementos
template <typename T>
void Lista<T>::transferirTodo(Lista<T> &lista) {
    while (lista._primero != nullptr) {
        agregarAlFinal(lista.obtenerPrimerElemento());
        lista.eliminarDelInicio();
    }
}

// Transferir desde una posicion hasta el final
template <typename T>
void Lista<T>::transferirDesde(Lista<T> &lista, int pos) {
    if (pos < 0 || pos >= lista._numElem) throw "Posici\xA2n invalida";
    while (pos < lista._numElem) {
        agregarAlFinal(lista.obtenerElemento(pos));
        lista.eliminarDePos(pos);
    }
}

// Transferir rango de posiciones (desde _pos1 hasta _pos2 inclusive)
template <typename T>
void Lista<T>::transferirDesdeHasta(Lista<T> &lista, int _pos1, int _pos2) {
    if (_pos1 < 0 || _pos2 >= lista._numElem || _pos1 > _pos2)
        throw "Rango invalido";
    int cantidad = _pos2 - _pos1 + 1;
    for (int i = 0; i < cantidad; ++i) {
        agregarAlFinal(lista.obtenerElemento(_pos1));
        lista.eliminarDePos(_pos1);
    }
}
