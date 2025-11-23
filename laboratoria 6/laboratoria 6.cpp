#include <iostream>
using namespace std;
int suma(int a, int b) {
	return a + b;
}

float przelicz(float temperatura) {
	return temperatura + 273.15;
}
void zapisz(float temperatura1, float temperatura2); 
void wyswietl(); 
int a = 20, b = 10;
int tab[10];
int INDEKS = 0;
float temp1[10], temp2[10];
int main() {
	/*								//zadanie 1
	cout << suma(a, b) << endl;
	int  a = 2, b = 1;
	cout << suma(a, b) << endl;*/

	/*for (int i = 0; i < 10; i++) {							//zadanie 2
		int wartosc;
		cout << "Podaj wartosc dla " << i << " elementu tablicy: " << endl;
		cin >> wartosc;
		tab[i] = wartosc;
	}
	int index = 0;
	cout << "podaj index elementu tablicy do usunmiecia: " << endl;
	cin >> index;
	if (index < 0 || index > 9) {
		cout << "Nieprawidlowy index" << endl;
		return 0;
	}
	else {
		cout << "Usuwam element o wartosci: " << tab[index] << endl;

		for (int i = index; i < 9; i++) {
			tab[i] = tab[i + 1];
		}
	}
	for (int i = 0; i < 9; i++) {
		cout << tab[i] << endl;
	}*/

	int wybor=0;
	
	
	while (wybor != 3) {
		system("cls");
		cout << "1. przelicz" << endl;
		cout << "2. wyswietl" << endl;
		cout << "3.zakoncz program" << endl;
		cin >> wybor;
	switch (wybor) {
	case 1:
		float temperatura;
		cout << "Podaj temperature w stopniach celcjusza: " << endl;
		cin >> temperatura;
		cout << "Temperatura w kelwinach wynosi: " << przelicz(temperatura) << endl;
		zapisz(temperatura, przelicz(temperatura));
		system("pause");
		break;

	case 2:
		wyswietl();
		system("pause");
		break;

	}
}
	return 0;
}
void zapisz(float temperatura1, float temperatura2) {
	if (INDEKS >= 9) {
		cout << "Tablice sa pelne przeliczenie nie zostalo zapisane" << endl;
		return;
	}
	else {
		temp1[INDEKS] = temperatura1;
		temp2[INDEKS] = temperatura2;
		INDEKS++;
	}
}
void wyswietl() {
	if (INDEKS == 0) {
		cout << "Brak zapisanych przeliczen" << endl;
		return;
	}
	else {
		for (int i = 0; i < INDEKS; i++) {
			cout << INDEKS << "" << temp1[i] <<"C" << " --> " << temp2[i] << "K" << endl;
		}
	}
}