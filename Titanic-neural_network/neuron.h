#pragma once

#include <vector>

class Neuron {
private:
	std::vector<double>wagi;
	double bias;

public:
	Neuron();
	double oblicz(const std::vector<double>& wejscia);
};

