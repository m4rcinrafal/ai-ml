#include "neuron.h"
#include "dataset.h" //	tymczasowe do wyswietlenia zawartosci macierzy

#include <iostream>
#include <vector>

int main() {
	//	wektor odpowiadajacy za dane wejsciowe (dane chwilowo zastepujace plik do treningu)
	std::vector<double>wejscia{ 3.0, 22.0, 7.25 };

	//	obiekt klasy neuron
	Neuron n1;

	//	wywolanie metody z argumentem
	double wynik = n1.oblicz(wejscia);

	//	wypisanie wyniku 
	std::cout << "Wynik: " << wynik << std::endl;

	//	tymczsowy obiekt do wyswietlenia i sprawdzenia zawartosci macierzy
	odczytpliku o1;
	o1.odczyt();
	// ------------------------

	return 0;
};