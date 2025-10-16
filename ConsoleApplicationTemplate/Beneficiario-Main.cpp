#include <iostream>
#include <string>
#include "Beneficiario-Lista.h"
using namespace std;

bool validarMonto(double monto) {
	return monto >= 500 && monto <= 800;
}

bool validarDNI(string dni) {
	if (dni.length() != 8) return false;

	for (int i = 0; i < dni.length(); i++) {
		if (!isdigit(dni[i])) return false;
	}

	return true;
}

bool validarSexo(string sexo) {
	return sexo == "M" || sexo == "F" || sexo == "m" || sexo == "f";
}

bool validarCelular(string celular) {
	if (celular.length() != 9) return false;

	for (int i = 0; i < celular.length(); i++) {
		if (!isdigit(celular[i])) return false;
	}

	return true;
}

int main() {
	Lista listaBeneficiarios;
	int opcion;

	do {
		cout << "\n=====================================" << endl;
		cout << "  PROGRAMA NUCLEO SOCIAL - MUNICIPALIDAD" << endl;
		cout << "=====================================" << endl;
		cout << "1. Agregar Beneficiario" << endl;
		cout << "2. Buscar por monto menor que" << endl;
		cout << "3. Cantidad con DNI divisible por" << endl;
		cout << "4. Mostrar todos los beneficiarios" << endl;
		cout << "5. Salir" << endl;
		cout << "Ingrese opcion: ";
		cin >> opcion;

		if (opcion == 1) {
			Beneficiario nuevo;
			cin.ignore();

			cout << "\n--- Registrar Nuevo Beneficiario ---" << endl;

			cout << "Nombres: ";
			getline(cin, nuevo.nombres);

			cout << "Apellidos: ";
			getline(cin, nuevo.apellidos);


			// validar dni
			do {
				cout << "DNI (8 digitos): ";
				cin >> nuevo.dni;

				if (!validarDNI(nuevo.dni)) {
					cout << "DNI invalido. Debe tener 8 digitos." << endl;
				}
				else if (listaBeneficiarios.existeDNI(nuevo.dni)) {
					cout << "Este DNI ya esta registrado." << endl;
					nuevo.dni = "";
				}
			} while (!validarDNI(nuevo.dni) || listaBeneficiarios.existeDNI(nuevo.dni));

			cin.ignore();
			cout << "Fecha de Nacimiento (DD/MM/AAAA): ";
			getline(cin, nuevo.fechaNacimiento);


			// validar sexo
			do {
				cout << "Sexo (M/F): ";
				cin >> nuevo.sexo;

				if (!validarSexo(nuevo.sexo)) {
					cout << "Sexo invalido. Ingrese M o F." << endl;
				}
			} while (!validarSexo(nuevo.sexo));


			// validar monto
			do {
				cout << "Monto recibido (500-800): ";
				cin >> nuevo.monto;

				if (!validarMonto(nuevo.monto)) {
					cout << "Monto invalido. Debe estar entre 500 y 800 soles." << endl;
				}
			} while (!validarMonto(nuevo.monto));


			// validar celular
			do {
				cout << "Numero de celular (9 digitos): ";
				cin >> nuevo.celular;

				if (!validarCelular(nuevo.celular)) {
					cout << "Celular invalido. Debe tener 9 digitos." << endl;
				}
			} while (!validarCelular(nuevo.celular));

			listaBeneficiarios.agregarBeneficiario(nuevo);
		}
		else if (opcion == 2) {
			double valor;

			cout << "\nIngrese el valor de monto: ";
			cin >> valor;

			listaBeneficiarios.buscarMontoMenorQue(valor);
		}
		else if (opcion == 3) {
			int divisor;

			cout << "\nIngrese el divisor: ";
			cin >> divisor;

			if (divisor != 0) {
				listaBeneficiarios.cantidadBeneficiariosDivisiblePor(divisor);
			}
			else {
				cout << "No se puede dividir por 0." << endl;
			}
		}
		else if (opcion == 4) {
			listaBeneficiarios.mostrarTodos();
		}
		else if (opcion == 5) {
			cout << "\nGracias por usar el sistema. Hasta pronto!" << endl;
		}
		else {
			cout << "\nOpcion invalida. Intente nuevamente." << endl;
		}

	} while (opcion != 5);

	return 0;
}