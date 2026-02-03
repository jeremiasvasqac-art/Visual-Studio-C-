
#include <iostream>
#include <limits>
#include <vector>
using namespace std;

bool Confirmar() {
	if (cin.fail()) {
		cout << "¡Eso no es un numero (o es texto)! Intenta de nuevo desde el principio.\n" << endl;

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		return true; // <--- CAMBIO 2: Avisamos que SI hubo error (True)
	}
	return false; // <--- CAMBIO 3: Si no entró al if, avisamos que NO hubo error (False)
}

int main ()
{
	while (true) {
		//ocupo poner 7 materia
		float calc;
		float trig;
		float prog;
		float sis;


		cout << "Calificacion de Calculo: "; cin >> calc;
		if (Confirmar()) continue;
		
		cout << "Calificacion de Trigonometria: "; cin >> trig;
		if (Confirmar()) continue;

		cout << "Calificacion de Programacion: "; cin >> prog;
		if (Confirmar()) continue;

		cout << "Calificacion de Sistemas: "; cin >> sis;
		if (Confirmar()) continue;


		if (((calc + trig + prog + sis) / 4) >= 6) {
			cout << "felicidades" << endl; break;
		}
		else if (((calc + trig + prog + sis) / 4) <= 6) {
			cout << "tonto pollas" << endl; break;
		}
		else {
			cout << "Solo calificacion del 0 al 10";

		}
	}
	return 0;
}
