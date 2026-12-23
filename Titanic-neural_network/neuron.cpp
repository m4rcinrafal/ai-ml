#include "neuron.h"

#include <iostream>
#include <vector>

//	konstruktor przypisuj¹cy wartoœci elementom klasy
Neuron::Neuron() {
	wagi = { 0.5,-0.2, 0.1 };
	bias = 0.0;
}

//	metoda obliczaj¹ca œredni¹ wa¿on¹ z danych klasy
double Neuron::oblicz(const std::vector<double>& wejscia) {
	double suma = bias;

	for (int i = 0; i < wagi.size();i++) {
		suma = suma + wagi[i] * wejscia[i];
	}

	return suma;
}
