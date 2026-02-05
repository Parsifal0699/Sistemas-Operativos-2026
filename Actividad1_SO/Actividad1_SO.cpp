using namespace std;
#include <iostream>
#include <fstream>
#include <string>
#include <cstring>
int main(int argc, char* argv[])
{
	if (argc < 2) {
		cout << "Eso no se puede " << endl;
		return 1;
	}

	if (strcmp(argv[1], "Leer") == 0) {
		if (argc < 3) {
			cout << "No son argumentos suficientes" << endl;
			return 1;
		}
		ifstream archivo;
		archivo.open(argv[2], ios::in);

		string linea;
		while (getline(archivo, linea)) {
			cout << linea << endl;
		}
		archivo.close();

	}
	else if (strcmp(argv[1], "Escribir") == 0) {
		if (argc < 4) {
			cout << "No son argumentos suficientes" << endl;
			return 1;
		}

		ofstream archivo;
		
		archivo.open(argv[2],ios::app);


		if (!archivo.is_open()) {
			cout << "El archivo no abrio" << endl;
			return 1;
		}

		for (unsigned short i = 3; i < argc; i++) {
			archivo << argv[i];
			if (i + 1 < argc) {
				archivo << " ";
			}
		}
		archivo << "\n";

	}
	

	return 0;
}
