#pragma once

#include <iostream>
#include "Beneficiario-Nodo.h"
using namespace std;

class Lista {
private:
	Nodo* inicio;
	int cantidad;

public:
	Lista() {
		inicio = nullptr;
		cantidad = 0;
	}

	~Lista() {
		while (inicio != nullptr) {
			Nodo* temp = inicio;
			inicio = inicio->siguiente;
			delete temp;
		}
	}

	bool estaVacia() {
		return inicio == nullptr;
	}

	// agregar nuevo beneficiario
	void agregarBeneficiario(Beneficiario beneficiario) {

		Nodo* nuevo = new Nodo(beneficiario);

		if (estaVacia()) {
			inicio = nuevo;
		}
		else {
			Nodo* actual = inicio;

			while (actual->siguiente != nullptr) {
				actual = actual->siguiente;
			}

			actual->siguiente = nuevo;
		}

		cantidad++;

		cout << "Beneficiario agregado correctamente." << endl;
	}

	// buscar beneficiarios con monto menor que un valor
	void buscarMontoMenorQue(double valor) {
		if (estaVacia()) {
			cout << "No hay beneficiarios registrados." << endl;
			return;
		}

		cout << "\n=== Beneficiarios con monto menor a " << valor << " ===" << endl;
		Nodo* actual = inicio;
		int contador = 0;

		while (actual != nullptr) {
			if (actual->dato.monto < valor) {
				cout << "\nNombres: " << actual->dato.nombres << " " << actual->dato.apellidos << endl;
				cout << "DNI: " << actual->dato.dni << endl;
				cout << "Monto: " << actual->dato.monto << endl;

				contador++;
			}
			actual = actual->siguiente;
		}

		if (contador == 0) {
			cout << "No se encontraron beneficiarios con monto menor a " << valor << endl;
		}
		else {
			cout << "\nTotal encontrados: " << contador << endl;
		}
	}

	// contar beneficiarios cuyo dni es divisible por un valor
	void cantidadBeneficiariosDivisiblePor(int divisor) {

		if (estaVacia()) {
			cout << "No hay beneficiarios registrados." << endl;
			return;
		}

		int contador = 0;
		Nodo* actual = inicio;

		while (actual != nullptr) {
			long long dniNumero = stoll(actual->dato.dni);

			if (dniNumero % divisor == 0) {
				contador++;
			}

			actual = actual->siguiente;
		}

		cout << "\nCantidad de beneficiarios con DNI divisible por " << divisor << ": " << contador << endl;
	}

	void mostrarTodos() {
		if (estaVacia()) {
			cout << "No hay beneficiarios registrados." << endl;
			return;
		}

		cout << "\n=== Lista de Beneficiarios ===" << endl;
		Nodo* actual = inicio;
		int numero = 1;

		while (actual != nullptr) {
			cout << "\n--- Beneficiario " << numero << " ---" << endl;
			cout << "Nombres: " << actual->dato.nombres << endl;
			cout << "Apellidos: " << actual->dato.apellidos << endl;
			cout << "DNI: " << actual->dato.dni << endl;
			cout << "Fecha Nacimiento: " << actual->dato.fechaNacimiento << endl;
			cout << "Sexo: " << actual->dato.sexo << endl;
			cout << "Monto: " << actual->dato.monto << endl;
			cout << "Celular: " << actual->dato.celular << endl;

			actual = actual->siguiente;
			numero++;
		}
	}

	bool existeDNI(string dni) {
		Nodo* actual = inicio;

		while (actual != nullptr) {
			if (actual->dato.dni == dni) {
				return true;
			}
			actual = actual->siguiente;
		}

		return false;
	}
};
