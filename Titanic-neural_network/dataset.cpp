#include "dataset.h"
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>

//	Metoda zwracajaca prawda/falsz, odczytujaca plik i zapisujaca dane do macierzy
bool odczytpliku::odczyt() {
	std::ifstream plikcsv("titanic_train.csv");
	if (plikcsv.is_open()) {
		std::string linia;
		int i = 0;

		//	Petla pobierajaca wiersz pliku csv
		while (std::getline(plikcsv, linia)) {

			std::stringstream ss(linia);	//	zmienna "linia" zostaje skopiowana do ss
			std::string bufor;
			std::vector<std::string> wiersz;

			//	Warunek odpowiedzialny za pomijanie wiersza naglowkowego pliku csv
			if (i != 0) {
				//	Petla oddzielajaca slowa od przecinkow, usuwajaca " i zapisujaca pojedyncze slowa do bufora
				while (std::getline(ss, bufor,',')) {

					//	TRZEBA POPRAWIC USUWANIE PRZECINKOW
					//	IMIE I NAZWISKO POWINNO BYC ODDZIELONE PRZECINKIEM,
					//	RESZTA SEPARATOROW DO USUNIECIA
					/*int l_cudzyslowow = std::count(bufor.begin(), bufor.end(), '"');
					if (l_cudzyslowow % 2 == 0) {
					}*/

					bufor.erase(std::remove(bufor.begin(), bufor.end(), '"'), bufor.end());
					wiersz.push_back(bufor);
				}

				//	Zapis pojedynczych slow bufora do jednego wiersza wektora
				macierzt.push_back(wiersz);
			}
			i++;
		}

		//	kontrolne wyswietlenie macierzy
		for (int i = 0; i < macierzt.size();i++) {
			for (int j = 0; j < macierzt[i].size();j++) {
				std::cout << macierzt[i][j];
			}
			std::cout << "\n";
		}

		plikcsv.close();
		return true;
	}
	else return false;
}