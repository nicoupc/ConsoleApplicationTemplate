#include <iostream>
#include <string>
#include "Escuela-Lista.h"
using namespace std;

bool validarDificultad(int dificultad) {
	return dificultad >= 1 && dificultad <= 10;
}

bool validarCalificacion(double calificacion) {
	return calificacion >= 0 && calificacion <= 20;
}


int main() {
	Lista listaAlumnos;
	int opcion;

	do {
		cout << "\n=====================================" << endl;
		cout << "  SISTEMA DE GESTION ACADEMICA" << endl;
		cout << "=====================================" << endl;
		cout << "1. Agregar Alumno" << endl;
		cout << "2. Agregar Examen a Alumno" << endl;
		cout << "3. Agregar Practica a Alumno" << endl;
		cout << "4. Examen con menor cantidad de preguntas (divisible por 3)" << endl;
		cout << "5. Practica con mayor dificultad (multiplo de 5)" << endl;
		cout << "6. Mostrar todos los alumnos" << endl;
		cout << "7. Salir" << endl;
		cout << "Ingrese opcion: ";
		cin >> opcion;

		if (opcion == 1) {
			Alumno nuevo;
			cin.ignore();

			cout << "\n--- Registrar Nuevo Alumno ---" << endl;

			// validar matricula
			do {
				cout << "Numero de Matricula: ";
				getline(cin, nuevo.matricula);

				if (listaAlumnos.existeMatricula(nuevo.matricula)) {
					cout << "Esta matricula ya esta registrada." << endl;
					nuevo.matricula = "";
				}
			} while (nuevo.matricula == "" || listaAlumnos.existeMatricula(nuevo.matricula));

			cout << "Nombre Completo: ";
			getline(cin, nuevo.nombreCompleto);

			cout << "Grupo: ";
			getline(cin, nuevo.grupo);

			listaAlumnos.agregarAlumno(nuevo);
		}
		else if (opcion == 2) {
			if (listaAlumnos.estaVacia()) {
				cout << "No hay alumnos registrados." << endl;
			}
			else {
				string matricula;
				cin.ignore();

				cout << "\n--- Agregar Examen ---" << endl;
				cout << "Numero de Matricula del alumno: ";
				getline(cin, matricula);

				if (!listaAlumnos.existeMatricula(matricula)) {
					cout << "No existe un alumno con esa matricula." << endl;
				}
				else {
					Examen nuevoExamen;

					cout << "Numero de Examen: ";
					cin >> nuevoExamen.numeroExamen;

					cout << "Cantidad de Preguntas: ";
					cin >> nuevoExamen.cantidadPreguntas;

					cin.ignore();
					cout << "Fecha (DD/MM/AAAA): ";
					getline(cin, nuevoExamen.fecha);

					do {
						cout << "Calificacion (0-20): ";
						cin >> nuevoExamen.calificacion;

						if (!validarCalificacion(nuevoExamen.calificacion)) {
							cout << "Calificacion invalida. Debe estar entre 0 y 20." << endl;
						}
					} while (!validarCalificacion(nuevoExamen.calificacion));

					if (listaAlumnos.agregarExamenAAlumno(matricula, nuevoExamen)) {
						cout << "Examen agregado correctamente." << endl;
					}
				}
			}
		}
		else if (opcion == 3) {
			if (listaAlumnos.estaVacia()) {
				cout << "No hay alumnos registrados." << endl;
			}
			else {
				string matricula;
				cin.ignore();
				cout << "\n--- Agregar Practica ---" << endl;
				cout << "Numero de Matricula del alumno: ";
				getline(cin, matricula);

				if (!listaAlumnos.existeMatricula(matricula)) {
					cout << "No existe un alumno con esa matricula." << endl;
				}
				else {
					Practica nuevaPractica;

					cout << "Codigo de la Practica: ";
					getline(cin, nuevaPractica.codigo);

					cout << "Titulo: ";
					getline(cin, nuevaPractica.titulo);

					do {
						cout << "Dificultad (1-10): ";
						cin >> nuevaPractica.dificultad;

						if (!validarDificultad(nuevaPractica.dificultad)) {
							cout << "Dificultad invalida. Debe estar entre 1 y 10." << endl;
						}
					} while (!validarDificultad(nuevaPractica.dificultad));

					cin.ignore();
					cout << "Fecha (DD/MM/AAAA): ";
					getline(cin, nuevaPractica.fecha);

					do {
						cout << "Nota (0-20): ";
						cin >> nuevaPractica.nota;

						if (!validarCalificacion(nuevaPractica.nota)) {
							cout << "Nota invalida. Debe estar entre 0 y 20." << endl;
						}
					} while (!validarCalificacion(nuevaPractica.nota));

					if (listaAlumnos.agregarPracticaAAlumno(matricula, nuevaPractica)) {
						cout << "Practica agregada correctamente." << endl;
					}
				}
			}
		}
		else if (opcion == 4) {
			listaAlumnos.examenMenorCantidadPreguntasDivisiblePor3();
		}
		else if (opcion == 5) {
			listaAlumnos.practicaMayorDificultadMultiploDe5();
		}
		else if (opcion == 6) {
			listaAlumnos.mostrarTodos();
		}
		else if (opcion == 7) {
			cout << "\nGracias por usar el sistema. Hasta pronto!" << endl;
		}
		else {
			cout << "\nOpcion invalida. Intente nuevamente." << endl;
		}

	} while (opcion != 7);

	return 0;
}
