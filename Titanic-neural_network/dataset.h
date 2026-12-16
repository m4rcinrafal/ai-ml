#pragma once
#pragma once
#include <vector>
#include <string>

class odczytpliku {
public:
	//	Wektor w ktorym sa przechowywane dane pasazerow po wczytaniu z pliku csv (bez przecinkow)
	std::vector<std::vector<std::string>>macierzt;
	bool odczyt();
private:
};