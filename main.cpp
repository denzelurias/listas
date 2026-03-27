/**
 * @file main.cpp
 * @brief Programa principal para probar la clase Lista&lt;T&gt;.
 *
 * Contiene pruebas de todos los m&eacute;todos p&uacute;blicos y operadores
 * de la plantilla Lista, incluyendo inserci&oacute;n, eliminaci&oacute;n,
 * b&uacute;squeda, transferencia e intercambio de elementos.
 *
 * @author Angel David Ortega Felix
 * @author Denzel Omar Rivera Ur&iacute;as
 * @date 11/03/26
 */

#include <iostream>
#include "Lista.h"

using std::cout;
using std::endl;

bool esPar(int valor) {
    return valor % 2 == 0;
}

int main() {

    cout << "PRUEBAS DE LA CLASE Lista<int>\n" << endl;

    Lista <int> lista;
    cout << "Lista creada." << endl;

    //Agregar al inicio
    cout << "\nAgregar al inicio " << endl;
    lista.agregarAlInicio(30);
    lista.agregarAlInicio(20);
    lista.agregarAlInicio(10);
    cout << "Agregados 10, 20, 30 al inicio." << endl;
    lista.imprimirDelPrimero();
    cout << endl;

    //Agregar al final
    cout << "\nAgregar al final" << endl;
    lista.agregarAlFinal(40);
    lista.agregarAlFinal(50);
    lista.agregarAlFinal(60);
    cout << "Agregados 40, 50, 60 al final." << endl;
    lista.imprimirDelPrimero();
    cout << endl;

    //Agregar en posicion
    cout << "\nAgregar en posici\xA2n" << endl;
    lista.agregarEnPosicion(25, 3);
    cout << "Agregado 25 en posici\xA2n 3." << endl;
    lista.imprimirDelPrimero();
    cout << endl;

    //Imprimir en reversa
    cout << "\nImprimir en reversa" << endl;
    lista.imprimirDelUltimo();
    cout << endl;

    //obtenerTamano y estaVacia
    cout << "\nTama\xA4o y estaVac\xA1" "a" << endl;
    cout << "Tama\xA4o: " << lista.obtenerTamano() << endl;
    cout << "\xA8" "Esta vac\xA1" "a? " << (lista.estaVacia() ? "S\xA1" : "No") << endl;

    //Obtener primer y ultimo elemento
    cout << "\nObtener primer y \xA3ltimo elemento" << endl;
    cout << "Primer elemento: " << lista.obtenerPrimerElemento() << endl;
    cout << "\xA3ltimo elemento: " << lista.obtenerUltimoElemento() << endl;

    //Obtener elemento en posicion
    cout << "\nObtener elemento en posici\xA2n" << endl;
    cout << "Elemento en posici\xA2n 0: " << lista.obtenerElemento(0) << endl;
    cout << "Elemento en posici\xA2n 3: " << lista.obtenerElemento(3) << endl;
    cout << "Elemento en posici\xA2n 6: " << lista.obtenerElemento(6) << endl;

    //Modificar elemento
    cout << "\nModificar elemento" << endl;
    cout << "Antes de modificar posici\xA2n 3: " << lista.obtenerElemento(3) << endl;
    lista.modificarElemento(99, 3);
    cout << "Despu\x82s de modificar posici\xA2n 3: " << lista.obtenerElemento(3) << endl;
    lista.imprimirDelPrimero();
    cout << endl;
    lista.modificarElemento(25, 3);

    //Buscar un valor
    cout << "\nBuscar un valor" << endl;
    cout << "\xA8""Existe 25? " << (lista.buscarUnValor(25) ? "S\xA1" : "No") << endl;
    cout << "\xA8" "Existe 100? " << (lista.buscarUnValor(100) ? "S\xA1" : "No") << endl;

    //Buscar posicion de un valor
    cout << "\nBuscar posici\xA2n de un valor" << endl;
    cout << "Posici\xA2n de 25: " << lista.buscarPos(25) << endl;
    cout << "Posici\xA2n de 60: " << lista.buscarPos(60) << endl;
    cout << "Posici\xA2n de 100 (no existe): " << lista.buscarPos(100) << endl;

    // operador[] r valor
    cout << "\noperator[] lectura" << endl;
    cout << "lista[0] = " << lista[0] << endl;
    cout << "lista[3] = " << lista[3] << endl;
    cout << "lista[6] = " << lista[6] << endl;

    //operador[] l valor
    cout << "\noperator[] escritura" << endl;
    cout << "Antes: lista[2] = " << lista[2] << endl;
    lista[2] = 777;
    cout << "Despu\x82\x82s de lista[2] = 777: lista[2] = " << lista[2] << endl;
    lista.imprimirDelPrimero();
    cout << endl;
    lista[2] = 30;

    //Eliminar del inicio
    cout << "\nEliminar del inicio" << endl;
    cout << "Antes: ";
    lista.imprimirDelPrimero();
    cout << endl;
    lista.eliminarDelInicio();
    cout << "Despu\x82s de eliminar del inicio: ";
    lista.imprimirDelPrimero();
    cout << endl;

    //Eliminar del final
    cout << "\nEliminar del final" << endl;
    lista.eliminarDelFinal();
    cout << "Despu\x82s de eliminar del final: ";
    lista.imprimirDelPrimero();
    cout << endl;

    //Eliminar de posicion
    cout << "\nEliminar de posici\xA2n" << endl;
    cout << "Antes: ";
    lista.imprimirDelPrimero();
    cout << endl;
    lista.eliminarDePos(2);
    cout << "Despu\x82s de eliminar posici\xA2n 2: ";
    lista.imprimirDelPrimero();
    cout << endl;

    //Eliminar toda ocurrencia
    cout << "\nEliminar toda ocurrencia" << endl;
    Lista<int> lista2;
    lista2.agregarAlFinal(5);
    lista2.agregarAlFinal(10);
    lista2.agregarAlFinal(5);
    lista2.agregarAlFinal(20);
    lista2.agregarAlFinal(5);
    lista2.agregarAlFinal(30);
    cout << "Lista2 antes: ";
    lista2.imprimirDelPrimero();
    cout << endl;
    lista2.eliminarTodaOcurrencia(5);
    cout << "Despu\x82s de eliminar toda ocurrencia de 5: ";
    lista2.imprimirDelPrimero();
    cout << endl;

    //Eliminar por condicion (condicion par dada por el usuario)
    cout << "\nEliminar por condici\xA2n (n\xA3meros pares)" << endl;
    Lista<int> lista3;
    lista3.agregarAlFinal(1);
    lista3.agregarAlFinal(2);
    lista3.agregarAlFinal(3);
    lista3.agregarAlFinal(4);
    lista3.agregarAlFinal(5);
    lista3.agregarAlFinal(6);
    lista3.agregarAlFinal(7);
    lista3.agregarAlFinal(8);
    cout << "Lista3 antes: ";
    lista3.imprimirDelPrimero();
    cout << endl;
    lista3.eliminarPorCondicion(esPar);
    cout << "Despu\x82s de eliminar pares: ";
    lista3.imprimirDelPrimero();
    cout << endl;

    //Eliminar repetidos
    cout << "\nEliminar repetidos" << endl;
    Lista<int> lista4;
    lista4.agregarAlFinal(1);
    lista4.agregarAlFinal(2);
    lista4.agregarAlFinal(3);
    lista4.agregarAlFinal(2);
    lista4.agregarAlFinal(1);
    lista4.agregarAlFinal(3);
    lista4.agregarAlFinal(3);
    lista4.agregarAlFinal(4);
    cout << "Lista4 antes: ";
    lista4.imprimirDelPrimero();
    cout << endl;
    lista4.eliminarRepetidos();
    cout << "Despu\x82s de eliminar repetidos: ";
    lista4.imprimirDelPrimero();
    cout << endl;

    //Constructor de copias
    cout << "\nConstructor de copias" << endl;
    Lista<int> lista5(lista4);
    cout << "Lista4: ";
    lista4.imprimirDelPrimero();
    cout << endl;
    cout << "Lista5 (copia de lista4): ";
    lista5.imprimirDelPrimero();
    cout << endl;
    lista5.agregarAlFinal(999);
    cout << "Lista5 despu\x82s de agregar 999: ";
    lista5.imprimirDelPrimero();
    cout << endl;
    cout << "Lista4 (no cambi\xA2): ";
    lista4.imprimirDelPrimero();
    cout << endl;

    //Operador =
    cout << "\nOperador =" << endl;
    Lista<int> lista6;
    lista6.agregarAlFinal(100);
    lista6.agregarAlFinal(200);
    cout << "Lista6 antes: ";
    lista6.imprimirDelPrimero();
    cout << endl;
    lista6 = lista4;
    cout << "Lista6 despu\x82s de lista6 = lista4: ";
    lista6.imprimirDelPrimero();
    cout << endl;

    //Autoasignacion
    cout << "\nAutoasignaci\xA2n" << endl;
    lista6 = lista6;
    cout << "Lista6 despu\x82s de lista6 = lista6: ";
    lista6.imprimirDelPrimero();
    cout << endl;

    //Vaciar
    cout << "\nVaciar" << endl;
    cout << "Lista6 antes de vaciar (tama\xA4o " << lista6.obtenerTamano() << "): ";
    lista6.imprimirDelPrimero();
    cout << endl;
    lista6.vaciar();
    cout << "Despu\x82s de vaciar: tama\xA4o = " << lista6.obtenerTamano();
    cout << "," "\xA8" "vac\xA1" "a? " << (lista6.estaVacia() ? "S\xA1" : "No") << endl;

    //Intercambiar
    cout << "\nIntercambiar" << endl;
    Lista<int> listaA, listaB;
    listaA.agregarAlFinal(1);
    listaA.agregarAlFinal(2);
    listaA.agregarAlFinal(3);
    listaB.agregarAlFinal(10);
    listaB.agregarAlFinal(20);
    cout << "ListaA antes: ";
    listaA.imprimirDelPrimero();
    cout << endl;
    cout << "ListaB antes: ";
    listaB.imprimirDelPrimero();
    cout << endl;
    listaA.intercambiar(listaB);
    cout << "ListaA despu\x82s: ";
    listaA.imprimirDelPrimero();
    cout << endl;
    cout << "ListaB despu\x82s: ";
    listaB.imprimirDelPrimero();
    cout << endl;

    //Transferir todo
    cout << "\nTransferir todo" << endl;
    Lista<int> destino1, origen1;
    destino1.agregarAlFinal(100);
    origen1.agregarAlFinal(1);
    origen1.agregarAlFinal(2);
    origen1.agregarAlFinal(3);
    cout << "Destino antes: ";
    destino1.imprimirDelPrimero();
    cout << endl;
    cout << "Origen antes: ";
    origen1.imprimirDelPrimero();
    cout << endl;
    destino1.transferirTodo(origen1);
    cout << "Destino despu\x82s: ";
    destino1.imprimirDelPrimero();
    cout << endl;
    cout << "Origen despu\x82s (vac\xA1" "a): ";
    origen1.imprimirDelPrimero();
    cout << endl;

    //Transferir desde posicion
    cout << "\nTransferir desde posici\xA2n" << endl;
    Lista<int> destino2, origen2;
    origen2.agregarAlFinal(10);
    origen2.agregarAlFinal(20);
    origen2.agregarAlFinal(30);
    origen2.agregarAlFinal(40);
    origen2.agregarAlFinal(50);
    cout << "Origen2 antes: ";
    origen2.imprimirDelPrimero();
    cout << endl;
    destino2.transferirDesde(origen2, 2);
    cout << "Destino2 despu\x82s (desde pos 2): ";
    destino2.imprimirDelPrimero();
    cout << endl;
    cout << "Origen2 despu\x82s: ";
    origen2.imprimirDelPrimero();
    cout << endl;

    //Transferir rango
    cout << "\nTransferir rango" << endl;
    Lista<int> destino3, origen3;
    origen3.agregarAlFinal(10);
    origen3.agregarAlFinal(20);
    origen3.agregarAlFinal(30);
    origen3.agregarAlFinal(40);
    origen3.agregarAlFinal(50);
    cout << "Origen3 antes: ";
    origen3.imprimirDelPrimero();
    cout << endl;
    destino3.transferirDesdeHasta(origen3, 1, 3);
    cout << "Destino3 despu\x82s (rango 1-3): ";
    destino3.imprimirDelPrimero();
    cout << endl;
    cout << "Origen3 despu\x82s: ";
    origen3.imprimirDelPrimero();
    cout << endl;

    //Prueba con un solo elemento
    cout << "\nCasos l\xA1mite: un solo elemento" << endl;
    Lista<int> listaUno;
    listaUno.agregarAlInicio(42);
    cout << "Lista con 1 elemento: ";
    listaUno.imprimirDelPrimero();
    cout << endl;
    cout << "Primero: " << listaUno.obtenerPrimerElemento() << endl;
    cout << "\xA3ltimo: " << listaUno.obtenerUltimoElemento() << endl;
    listaUno.eliminarDelInicio();
    cout << "Despu\x82s de eliminar: " "\xA8" "vac\xA1" "a? " << (listaUno.estaVacia() ? "S\xA1" : "No") << endl;

    //Asignar lista vacia
    cout << "\nAsignar lista vac\xA1" "a" << endl;
    Lista<int> listaLlena;
    listaLlena.agregarAlFinal(1);
    listaLlena.agregarAlFinal(2);
    Lista<int> listaVacia;
    cout << "Antes: ";
    listaLlena.imprimirDelPrimero();
    cout << endl;
    listaLlena = listaVacia;
    cout << "Despu\x82s de asignar lista vac\xA1" "a: tama\xA4o = " << listaLlena.obtenerTamano() << endl;

    //Imprimir reversa con multiples elementos
    cout << "\nImprimir reversa verificaci\xA2n" << endl;
    Lista<int> listaRev;
    listaRev.agregarAlFinal(1);
    listaRev.agregarAlFinal(2);
    listaRev.agregarAlFinal(3);
    listaRev.agregarAlFinal(4);
    listaRev.agregarAlFinal(5);
    cout << "Normal:  ";
    listaRev.imprimirDelPrimero();
    cout << endl;
    cout << "Reversa: ";
    listaRev.imprimirDelUltimo();
    cout << endl;

    cout << "\n" << endl;
    cout << "TERMINAMOS LAS PRUEBAS\n" << endl;

    return 0;
}
