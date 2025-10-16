#include<iostream>
#include<cstdlib>
using namespace std;

// Función recursiva para calcular el MCD usando el algoritmo de Euclides
int mcd(int a, int b) {
    if (b == 0)
        return a;
    else
        return mcd(b, a % b);
}

// Función para ejecutar el ejercicio de MCD
void ejecutarMCD() {
    int a, b;

    /*Validamos que "a" sea positivo y entero*/
    do {
        cout << "Ingrese 1er numero: ";
        cin >> a;
        if (a < 0)
            cout << "Ingrese un numero entero y positivo..." << endl;
    } while (a < 0);

    /*Validamos que "b" sea positivo y entero*/
    do {
        cout << "Ingrese 2do numero: ";
        cin >> b;
        if (b < 0)
            cout << "Ingrese un numero entero y positivo..." << endl;
    } while (b < 0);

    /*si a>b llama a mcd(a,b)*/
    if (a > b)
        cout << "\nEl MCD(" << a << ", " << b << ") = " << mcd(a, b) << endl << endl;
    else
        if (a < b) /*si b>a llama a mcd(b,a)*/
            cout << "\nEl MCD(" << b << ", " << a << ") = " << mcd(b, a) << endl << endl;
        else
            cout << "\nEl MCD(" << a << ", " << b << ") = " << mcd(a, b) << endl << endl;
}

int main() {
    ejecutarMCD();
    return 0;
}