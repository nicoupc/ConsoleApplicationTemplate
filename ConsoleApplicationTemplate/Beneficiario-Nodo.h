#pragma once

#include <string>
using namespace std;

class Beneficiario {
public:
	string nombres;
	string apellidos;
	string dni;
	string fechaNacimiento;
	string sexo;
	double monto;
	string celular;

	Beneficiario() {
		nombres = "";
		apellidos = "";
		dni = "";
		fechaNacimiento = "";
		sexo = "";
		monto = 0.0;
		celular = "";
	}

	Beneficiario(string nom, string apel, string d, string fecha, string s, double m, string cel) {
		nombres = nom;
		apellidos = apel;
		dni = d;
		fechaNacimiento = fecha;
		sexo = s;
		monto = m;
		celular = cel;
	}
};

class Nodo {
public:
	Beneficiario dato;
	Nodo* siguiente;

	Nodo(Beneficiario beneficiario) {
		dato = beneficiario;
		siguiente = nullptr;
	}
};