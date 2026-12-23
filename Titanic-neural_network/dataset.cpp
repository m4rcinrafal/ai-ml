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

	//	Jezeli plik csv nie zostal prawidlowo otwarty funkcja zwraca falsz i konczy dzialanie
	if (!plikcsv.is_open()) return false;

	std::string linia;

	std::getline(plikcsv, linia);	//	Pobranie pierwszego wiersza pliku csv w celu pominiêcia go

	//	Petla pobiera wiersze pliku csv. Nadpisuje  je do zmiennej "linia" pomijajac naglowek.
	while (std::getline(plikcsv, linia)) {
		std::stringstream ss(linia);	//	zmienna "linia" zostaje skopiowana do ss
		std::string bufor;
		std::string imienazwisko;
		std::vector<std::string> wiersz;
		int j = 0;

		//	Petla oddzielajaca slowa od ',' usuwajaca '"' i zapisujaca pojedyncze slowa do bufora
		while (std::getline(ss, bufor, ',')) {
			//	Dzieki .find funkcji warunek wykonuje sie jeden raz niezaleznie od liczby '"'
			if (bufor.find('"') != std::string::npos) {
				bufor.erase(std::remove(bufor.begin(), bufor.end(), '"'), bufor.end());
				imienazwisko += bufor;
				j++;
			}

			//	Warunek dodajacy przecinek po nazwisku
			if (j == 1) imienazwisko += ",";

			//	Warunek zapisujacy imie i nazwisko do jednej komorki macierzy
			if (j == 2) {
				wiersz.push_back(imienazwisko);
				imienazwisko.clear();
				j = 0;
			}
			//	Warunek dzieki ktoremu imie nie zostaje zapisane dwa razy
			else if (j != 1) wiersz.push_back(bufor);
		}

		//	Warunek dodajacy pusta komorke w przypadku braku danych w Embarked
		if (wiersz.size() == 11) wiersz.push_back("");
		
		//	Zapis pojedynczych slow bufora do jednego wiersza wektora
		macierzt.push_back(wiersz);
	}

	//	kontrolne wyswietlenie macierzy
	for (int i = 0; i < macierzt.size();i++) {
		for (int j = 0; j < macierzt[i].size();j++) {
			std::cout << macierzt[i][j];
		}

		std::cout << " ||ilosc komorek macierzy: " << macierzt[i].size() << "   " << i + 2 << "\n";
	}

	plikcsv.close();
	return true;
}