#pragma once

#include <string>

struct pasazer {
	int passengerid = 0;
	int survived = 0;
	int pclass = 0;
	std::string name;
	std::string sex;
	double age = 0.0;
	int sibsp = 0;
	int parch = 0;
	std::string ticket;
	double fare = 0.0;
	std::string cabin;
	char embarked = '?';
};

class listapasazerow {
public:

private:
};