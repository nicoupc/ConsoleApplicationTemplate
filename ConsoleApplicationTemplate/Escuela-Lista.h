#pragma once

#include <iostream>
#include "Escuela-Nodo.h"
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

	// agregar alumno
	void agregarAlumno(Alumno alumno) {
		Nodo* nuevo = new Nodo(alumno);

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
		cout << "Alumno agregado correctamente." << endl;
	}

	// encontrar el examen con menor cantidad de preguntas divisible por 3
	void examenMenorCantidadPreguntasDivisiblePor3() {
		if (estaVacia()) {
			cout << "No hay alumnos registrados." << endl;
			return;
		}

		Nodo* actual = inicio;
		int menorCantidad = -1;

		Alumno alumnoConMenor;
		bool encontrado = false;

		// buscar examen con menor cantidad de preguntas
		while (actual != nullptr) {
			if (actual->dato.tieneExamen) {
				int preguntas = actual->dato.examen.cantidadPreguntas;

				if (menorCantidad == -1 || preguntas < menorCantidad) {
					menorCantidad = preguntas;
					alumnoConMenor = actual->dato;
					encontrado = true;
				}
			}
			actual = actual->siguiente;
		}

		if (!encontrado) {
			cout << "No hay examenes registrados." << endl;
			return;
		}

		// ver si es divisible por 3
		cout << "\n=== Examen con menor cantidad de preguntas ===" << endl;
		cout << "Alumno: " << alumnoConMenor.nombreCompleto << endl;
		cout << "Matricula: " << alumnoConMenor.matricula << endl;
		cout << "Numero de Examen: " << alumnoConMenor.examen.numeroExamen << endl;
		cout << "Cantidad de Preguntas: " << menorCantidad << endl;

		if (menorCantidad % 3 == 0) {
			cout << "Es divisible por 3: SI" << endl;
		}
		else {
			cout << "Es divisible por 3: NO" << endl;
		}
	}

	// encontrar practica con mayor dificultad multiplo de 5
	void practicaMayorDificultadMultiploDe5() {
		if (estaVacia()) {
			cout << "No hay alumnos registrados." << endl;
			return;
		}

		Nodo* actual = inicio;
		int mayorDificultad = -1;

		Alumno alumnoConMayor;
		bool encontrado = false;

		// buscar practica con mayor dificultad
		while (actual != nullptr) {
			if (actual->dato.tienePractica) {
				int dificultad = actual->dato.practica.dificultad;

				if (dificultad > mayorDificultad) {
					mayorDificultad = dificultad;
					alumnoConMayor = actual->dato;
					encontrado = true;
				}
			}
			actual = actual->siguiente;
		}

		if (!encontrado) {
			cout << "No hay practicas registradas." << endl;
			return;
		}

		// ver si es multiplo de 5
		cout << "\n=== Practica con mayor dificultad ===" << endl;
		cout << "Alumno: " << alumnoConMayor.nombreCompleto << endl;
		cout << "Matricula: " << alumnoConMayor.matricula << endl;
		cout << "Codigo: " << alumnoConMayor.practica.codigo << endl;
		cout << "Titulo: " << alumnoConMayor.practica.titulo << endl;
		cout << "Dificultad: " << mayorDificultad << endl;

		if (mayorDificultad % 5 == 0) {
			cout << "Es multiplo de 5: SI" << endl;
		}
		else {
			cout << "Es multiplo de 5: NO" << endl;
		}
	}

	// Método para mostrar todos los alumnos
	void mostrarTodos() {
		if (estaVacia()) {
			cout << "No hay alumnos registrados." << endl;
			return;
		}

		cout << "\n=== Lista de Alumnos ===" << endl;
		Nodo* actual = inicio;
		int numero = 1;

		while (actual != nullptr) {
			cout << "\n--- Alumno " << numero << " ---" << endl;
			cout << "Matricula: " << actual->dato.matricula << endl;
			cout << "Nombre: " << actual->dato.nombreCompleto << endl;
			cout << "Grupo: " << actual->dato.grupo << endl;

			if (actual->dato.tieneExamen) {
				cout << "\nExamen:" << endl;
				cout << "  Numero: " << actual->dato.examen.numeroExamen << endl;
				cout << "  Preguntas: " << actual->dato.examen.cantidadPreguntas << endl;
				cout << "  Fecha: " << actual->dato.examen.fecha << endl;
				cout << "  Calificacion: " << actual->dato.examen.calificacion << endl;
			}

			if (actual->dato.tienePractica) {
				cout << "\nPractica:" << endl;
				cout << "  Codigo: " << actual->dato.practica.codigo << endl;
				cout << "  Titulo: " << actual->dato.practica.titulo << endl;
				cout << "  Dificultad: " << actual->dato.practica.dificultad << endl;
				cout << "  Fecha: " << actual->dato.practica.fecha << endl;
				cout << "  Nota: " << actual->dato.practica.nota << endl;
			}

			actual = actual->siguiente;
			numero++;
		}
	}

	// verificar si una matrícula ya existe
	bool existeMatricula(string matricula) {
		Nodo* actual = inicio;

		while (actual != nullptr) {
			if (actual->dato.matricula == matricula) {
				return true;
			}

			actual = actual->siguiente;
		}

		return false;
	}

	// Método para agregar un examen a un alumno específico
	bool agregarExamenAAlumno(string matricula, Examen examen) {
		Nodo* actual = inicio;
		while (actual != nullptr) {
			if (actual->dato.matricula == matricula) {
				actual->dato.examen = examen;
				actual->dato.tieneExamen = true;
				return true;
			}
			actual = actual->siguiente;
		}
		return false;
	}

	// Método para agregar una práctica a un alumno específico
	bool agregarPracticaAAlumno(string matricula, Practica practica) {
		Nodo* actual = inicio;
		while (actual != nullptr) {
			if (actual->dato.matricula == matricula) {
				actual->dato.practica = practica;
				actual->dato.tienePractica = true;
				return true;
			}
			actual = actual->siguiente;
		}
		return false;
	}
};