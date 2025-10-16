#pragma once

#include<iostream>
using namespace std;

int productoTriple(int n) {
    if (n == 1)
        return 3;
    else
        return (3 * n) * productoTriple(n - 1);
}

void ejecutarProductoTriple() {
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    if (numero > 0) {
        cout << "El producto de los triples desde 1 hasta " << numero << " es: " << productoTriple(numero) << endl;
    }
    else {
        cout << "Por favor ingrese un numero mayor a 0" << endl;
    }
}

int main() {
    ejecutarProductoTriple();
    return 0;
}