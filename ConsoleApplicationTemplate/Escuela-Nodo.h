#pragma once

#include <string>
using namespace std;

class Examen {
public:
	int numeroExamen;
	int cantidadPreguntas;
	string fecha;
	double calificacion;

	Examen() {
		numeroExamen = 0;
		cantidadPreguntas = 0;
		fecha = "";
		calificacion = 0.0;
	}
};

class Practica {
public:
	string codigo;
	string titulo;
	int dificultad;
	string fecha;
	double nota;

	Practica() {
		codigo = "";
		titulo = "";
		dificultad = 0;
		fecha = "";
		nota = 0.0;
	}
};

class Alumno {
public:
	string matricula;
	string nombreCompleto;
	string grupo;
	Examen examen;
	Practica practica;
	bool tieneExamen;
	bool tienePractica;

	Alumno() {
		matricula = "";
		nombreCompleto = "";
		grupo = "";
		tieneExamen = false;
		tienePractica = false;
	}
};

class Nodo {
public:
	Alumno dato;
	Nodo* siguiente;

	Nodo(Alumno alumno) {
		dato = alumno;
		siguiente = nullptr;
	}
};
