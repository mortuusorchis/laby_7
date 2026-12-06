#include <iostream>;
#include <cmath>
#include <cstdlib>
#include <iomanip>
using namespace std;
void zadanie2_1();
void zadanie2_2();
void zadanie2_3_1();
void zadanie2_3_2();
void zadanie1();
void zadanie2_a();
void zadanie2_b();
void zadanie2_1_2();
void zadanie3();
void zadanie4();
void zadanie5();
void zadanie6_1();
void zadanie6_2();
void zadanie7();

int main() {
	//zadanie2_1();
	//zadanie2_2();
	//zadanie2_3_1();
	//zadanie2_3_2();
	//zadanie1();
	//zadanie2_a();
	//zadanie2_b();
	//zadanie2_1_2();
	//zadanie3();
	//zadanie4();
	//zadanie5();
	//zadanie6_1();
	//zadanie6_2();
	zadanie7();
	}

//******************

void zadanie2_1() {
	const int tableSize = 5;
	int tab[tableSize];
	cout << "Wprowadz do tablicy 5 elementow: " << endl;

	int suma_elementow = 0;

	for (int i = 0; i < tableSize; i++) {
		cout << "Podaj liczbe nr " << i + 1 << ": ";
		cin >> tab[i];
		suma_elementow = suma_elementow + tab[i];
	}
	cout << "Elementy twojej tablicy wraz z przypisanymi indeksami: " << endl;
	for (int i = 0; i < tableSize; i++) {

		cout << "indeks: " << i << " wartosc tablicy: " << tab[i] << endl;
	}
	cout << endl;
	cout << "Suma elementow tablicy wynosi: " << suma_elementow << endl;

	cout << endl;

	int* ptr[tableSize]; // deklaracja tablicy wskaźników

	cout << "Tablica wskaznikow: " << endl;
	for (int i = 0; i < tableSize; i++) {
		ptr[i] = &tab[i];
		cout << "indeks: " << i << " wartosc ze wskaznika: " << *ptr[i] << endl;
	}
}

//****************** 

void zadanie2_2() {
	const int tableSize = 5;
	int tab[tableSize];
	
	cout << "Wprowadz 5 elementow do tablicy: " << endl;

	for (int i = 0; i < 5; i++) {
		cout << "Podaj liczbe nr " << i + 1 << ": ";
		cin >> tab[i];
	}
	int* p = &tab[0];

	cout << "Przechodzenie po calej tablisy za pomoca wskaznika p " << endl;

	for (int i = 0; i < tableSize; i++) {
		cout << "Adres: " << p << "  Wartosc: " << *p << endl;
		p++; // przejscie do nastepnego elementu
	}
}
//******************

int a = 10;
int b = 20;
			
void swap();

void zadanie2_3_1() { // wersja bez wskaźników i ze zmiennymi globalnymi a i b 
	
	cout << "Przed zamiana: " << endl;
	cout << "a = " << a << ", b = " << b << endl;

	swap();

	cout << "Po zamianie: " << endl;
	cout << "a = " << a << ", b = " << b << endl;
	}

void swap(){
	int tmp = a;
	a = b;
	b = tmp;
}
//******************

void swap(int* c, int* d);

void zadanie2_3_2() { // wersja ze wskaźnikami
int c = 22;
int d = 44;

cout << "Przed zamiana: " << endl;
cout << "c = " << c << " d = " << d << endl;

swap(&c, &d);

cout << "Po zamianie: " << endl;
cout << "c = " << c << " d = " << d << endl;
}
void swap(int* c, int* d) {
	int tmp = *c;
	*c = *d;
	*d = tmp;
}

//******************

void zadanie1() {
	int a;
	int* p = &a;

	cout << "Podaj wartosc dla zmiennej a: " << endl;
	cin >> *p;

	cout << "Adres zmiennej a: " << p << endl;
	cout << "Wartosc zmiennej a: " << a << endl;
	cout << "Wartosc przez wskaznik: " << *p << endl;
}

void zadanie2_a() { // wersja 1
	int jakas_tablica[10];
	

	int *wsk = &jakas_tablica[7]; // deklaracja wskaźnika wsk i przypisanie do niego adresu komórki o indeksie 7
	
		for (int i = 0; i < 10; i++) {
			cout << "Podaj element tablicy o indesie " << i << ": ";
			cin >> jakas_tablica[i];
		}
	
		cout << endl;
		cout << "Twoja tablica: ";
		for (int i = 0; i < 10; i++) {
			cout << jakas_tablica[i] << " ";
		}
		cout << endl;

		cout << "Tablica z zamienionym elementem o indeksie 7: ";

		*wsk = 77; // przypisanie do zmiennej, na którą wskazuje wskaźnik wsk wartości 77
		for (int i = 0; i < 10; i++) {
			cout << jakas_tablica[i] << " ";
		}
		cout << endl;
}

void zadanie2_b() { // wersja 2 
	int jakas_tablica[10];
	int* wsk;

	for (int i = 0; i < 10; i++) {
		cout << "Podaj element tablicy o indeksie " << i << ": ";
		cin >> jakas_tablica[i];
	}
	cout << endl;
	cout << "Twoja tablica: ";
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << " ";
	}
	cout << endl;
	wsk = jakas_tablica; // wskazanie na 1 element tablicy

	for (int i = 0; i < 7; i++) { // lub wsk += 7; -> przejście do elementu o indeksie 7
		wsk++;
	}

	*wsk = 77; // zmiana wartości przez wskaźnik

	cout << "Twoja tablica po zmianie elemento o indeksie 7: " << endl;
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << " ";
	}
	cout << endl;
}
//*******************

void zadanie2_1_2() {
	int tab[10] = { 0,0,0,0,0,0,0,0,0,0 };

	int* wsk; // deklaracja wskaźnika 
	

	for (int i = 0; i < 10; i++) {
		wsk = &tab[i]; // przypisanie do wskaźnika adresu zmiennej tab[i]
		*wsk = 9; // przypisanie do zmiennej, na która wskazuje wskaźnik wsk, wartości 9
	}
	cout << "Nowa tablica: " << endl;
	for (int i = 0; i < 10; i++) {
		cout << tab[i] << " ";
	}
}
//******************

void zadanie3() {
	int rozmiar;
	float* wsk; // deklaracja wskaźnika typu float

	cout << "Podaj rozmiar tablicy jednowymiarowej: ";
	cin >> rozmiar;
	
	float* tab = new float[rozmiar]; // utworzenie dynamicznej tablicy typu float

	for (int i = 0; i < rozmiar; i++) {
		wsk = &tab[i]; // przypisanie do wskaźnika wsk adresu zmiennej tab[i]/ 
		// wsk wskazuje na i-ty element tablicy
		*wsk = i; // przypisanie do i-tego leemntu tablicy (czyli tego na który wskazuje wsk)
		// wartości równej jego indeksowi
	}
	cout << "Tablica, w ktorej numer indeksu bedzie wartoscia komorki: " << endl;
	for (int i = 0; i < rozmiar; i++) {
		cout << tab[i] << " ";
	}

	float* mip; // deklaracja drugiego wskaźnika do przechodzenia po tablicy
	mip = &tab[rozmiar - 1];

	cout << endl;

		while(1){
			cout << *mip << " "; // wyswietlanie wartości aktualnie wskazywanego elementu
			
			if (*mip == 0) {
				break;
			}
			mip--; // przejście do poprzedniego elemntu tablicy
		}
		delete[] tab;
}
//******************

double srednia(float* tab, int rozmiar);  // deklaracja funkcji przyjmującej wskaźnik na tablice float i jej rozmiar
void zadanie4(){
	int rozmiar;

	cout << "Podaj rozmiar tablicy: ";
	cin >> rozmiar;

	srand(time(NULL));

	float* tab = new float[rozmiar]; // deklaracja wskaźnika tab
	// utworzenie dynamicznej tablicy float; tab przechowuje adres pierwszego el tablicy
	// new float tworzy miejsce w pamięci i zwraca adres tego miejsca 
	for (int i = 0; i < rozmiar; i++) {
		tab[i] = rand() % 1000;
	}
	double wynik = srednia(tab, rozmiar);
	cout << "Twoja tablica: " << endl;

	for (int i = 0; i < rozmiar; i++) {
		cout << setw(4) << tab[i] << "\t";
	}
	cout << endl;
	cout << "Srednia = " << wynik << endl;

	delete[] tab; // usuwanie dynamicznej tablicy
}

double srednia(float* tab, int rozmiar) { // tab jest wskaźnikiem na pierwszy element tablicy
	// parametr tab odbiera adres tablicy przekazywany z funkcji zadanie4()
	float suma = 0;

	for (int i = 0; i < rozmiar; i++) {
		suma = suma + tab[i];
	}
	return suma / rozmiar;
}
//******************

void zadanie5() {
	int rozmiar;

	srand(time(NULL));

	cout << "Podaj rozmiar tablic: ";
	cin >> rozmiar;
	cout << endl;

    float* tab_1 = new float[rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		tab_1[i] = rand() % 1000;
	}

	cout << "Twoja tablica 1: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		cout << setw(4) << tab_1[i] << "\t";
	}
	cout << endl;


	float* tab_2 = new float[rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		tab_2[i] = rand() % 1000;
	}

	cout << "Twoja tablica 2: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		cout << setw(4) << tab_2[i] << "\t";
	}
	cout << endl;

	
	float* suma = new float[rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		suma[i] = tab_1[i] + tab_2[i];
	}
	cout << "Suma tablic: " << endl;
	cout << endl;
	for (int i = 0; i < rozmiar; i++) {
		cout << setw(6) << suma[i] << "\t";
	}
	cout << endl;
	
	float* iloczyn = new float[rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		iloczyn[i] = tab_1[i] * tab_2[i];
	}
	cout << "Mnozenie tablic: " << endl;
	cout << endl;
	for (int i = 0; i < rozmiar; i++) {
		cout << setw(7) << iloczyn[i] << "\t";
	}
	cout << endl;

	float max = tab_1[0];
	float min = tab_1[0];

	for (int i = 0; i < rozmiar; i++) {
		if (tab_1[i] > max) {
			max = tab_1[i];
		}
		if (tab_1[i] < min) {
			min = tab_1[i];
		}
	}
	cout << endl;
	cout << "Rozniaca miedzy elementem o najwiekszej i najmniejszej wartosci z tablicy 1: ";
	cout << "Roznica: " << max - min << endl;

	delete[] tab_1;
	delete[] tab_2;
}
//*****************

void zadanie6_1() { // wersja dla macierzy prostokątnych
	int wiersze, kolumny;

	cout << "Podaj liczbe wierszy dla swoich macierzy: ";
	cin >> wiersze;

	cout << "Podaj liczbe kolumn dla swoich macierzy: ";
	cin >> kolumny;

	// pierwsza macierz
	int** macierz1 = new int* [wiersze]; // tworzenie tablicy o rozmiarze 'wiersze', której 
	// elementami są wskaźniki typu int* wskazujące później na kolejne wiersze

	for (int i = 0; i < wiersze; i++) {
		int* tmp = new int [kolumny]; // int** macierz1 = new int* [wiersze]; ...  int* tmp = new int [kolumny];  
		// czyli najpierw tworzę tablicę wskaźników odpowiadających kolejnym wierszom.
		// Następnie dla każdego elementu tej tablicy tworzę dynamiczną tablicę kolumn i przypisuję jej
		// adres do odpowiedniego wiersza macierzy.
		macierz1[i] = tmp; 
   
	}
	cout << "Podaj wartosci do pierwszej macierzy: " << endl;
	cout << endl;

	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			cout << "Podaj elemet[" << i << "][" << j << "]: ";
			cin >> macierz1[i][j];
		}
	}
	cout << "Twoja pierwsza macierz: " << endl;
	cout << endl;

	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			cout << setw(4) << macierz1[i][j] << " ";
		}
		cout << endl;
	}
	
	// druga macierz
	int** macierz2 = new int* [wiersze];

	for (int i = 0; i < wiersze; i++) {
		int* tmp = new int[kolumny];
		macierz2[i] = tmp;
	}

	cout << endl;
	cout << "Podaj wartosci do drugiej macierzy: " << endl;

	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			cout << "Podaj elemet[" << i << "][" << j << "]: ";
			cin >> macierz2[i][j];
		}
	}
	cout << "Twoja druga macierz: " << endl;
	cout << endl;

	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			cout << setw(4) << macierz2[i][j] << " ";
		}
		cout << endl;
	}

	// macierz sumy
	cout << "Teraz dodamy do siebie twoje macierze " << endl;

	int** suma = new int* [wiersze];


	for (int i = 0; i < wiersze; i++) {
		suma[i] = new int[kolumny]; // to jest to samo co int* tmp = new int[kolumny]; suma[i] = tmp;
	}

	// dodawanie macierzy
	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			suma[i][j] = macierz1[i][j] + macierz2[i][j];
		}
	}
	cout << endl;
	cout << "Suma macierzy, czyli twoja macierz wynikowa: " << endl;
	cout << endl;

	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			cout << setw(4) << suma[i][j] << " ";
		}
		cout << endl;
	}
	// zwalnianie pamięci

	// najpierw usuwanie wszystkich dynamicznie utworzonych wierszy
	for (int i = 0; i < wiersze; i++) { // przejście przez wszytskie wiersze macierzy

		delete[] macierz1[i]; // usuwanie dynamicznej tablicy kolumn przypisaną do i - tego wiersza pierwszej macierzy
		delete[] macierz2[i]; // usuwanie dynamicznej tablicy kolumn przypisaną do i - tego wiersza drugiej macierzy
		delete[] suma[i]; // usuwanie dynamicznej tablicy kolumn przypisaną do i - tego wiersza macierzy wynikowej
	}
	// następnie zwalnianie tablic wskaźników przechowujących adresy poszczególnych wierszy
	delete[] macierz1; // usuwa tablicę wskaźników pierwszej macierzy 
	delete[] macierz2; // usuwa tablicę wskaźników drugiej macierzy 
	delete[] suma; // usuwa tablicę wskaźników macierzy wynikowej 
}



void zadanie6_2() { // wersja dla macierzy kwadratowych (zgodnie z poleceniem)
	int rozmiar;

	cout << "Podaj wymiar macierzy kwadratowej: ";
	cin >> rozmiar;

	// pierwsza macierz
	int** macierz1 = new int* [rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		macierz1[i] = new int[rozmiar];

	}
	cout << "Podaj wartosci do pierwszej macierzy: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << "Podaj elemet [" << i << "][" << j << "]: ";
			cin >> macierz1[i][j];
		}
	}
	cout << "Twoja pierwsza macierz: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << setw(4) << macierz1[i][j] << " ";
		}
		cout << endl;
	}

	// druga macierz
	int** macierz2 = new int* [rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		macierz2[i] = new int[rozmiar];
	}

	cout << endl;
	cout << "Podaj wartosci do drugiej macierzy: " << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << "Podaj elemet[" << i << "][" << j << "]: ";
			cin >> macierz2[i][j];
		}
	}
	cout << "Twoja druga macierz: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << setw(4) << macierz2[i][j] << " ";
		}
		cout << endl;
	}
	// macierz sumy
	cout << "Teraz dodamy do siebie twoje macierze " << endl;

	int** suma = new int* [rozmiar];


	for (int i = 0; i < rozmiar; i++) {
		suma[i] = new int[rozmiar]; 
	}

	// dodawanie macierzy
	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			suma[i][j] = macierz1[i][j] + macierz2[i][j];
		}
	}
	cout << endl;
	cout << "Suma macierzy, czyli twoja macierz wynikowa: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << setw(4) << suma[i][j] << " ";
		}
		cout << endl;
	}
	// zwalnianie pamięci

	// najpierw usuwanie wszystkich dynamicznie utworzonych wierszy
	for (int i = 0; i < rozmiar; i++) { // przejście przez wszytskie wiersze macierzy

		delete[] macierz1[i]; // usuwanie dynamicznej tablicy kolumn przypisaną do i - tego wiersza pierwszej macierzy
		delete[] macierz2[i]; // usuwanie dynamicznej tablicy kolumn przypisaną do i - tego wiersza drugiej macierzy
		delete[] suma[i]; // usuwanie dynamicznej tablicy kolumn przypisaną do i - tego wiersza macierzy wynikowej
	}
	// następnie zwalnianie tablic wskaźników przechowujących adresy poszczególnych wierszy
	delete[] macierz1; // usuwa tablicę wskaźników pierwszej macierzy 
	delete[] macierz2; // usuwa tablicę wskaźników drugiej macierzy 
	delete[] suma; // usuwa tablicę wskaźników macierzy wynikowej
}
//**************

void zadanie7() {
	int rozmiar;

	cout << "Podaj rozmiar macierzy: ";
	cin >> rozmiar;
	// pierwsza macierz
	int** macierz1 = new int* [rozmiar]; 

	for (int i = 0; i < rozmiar; i++) {
		macierz1[i] = new int [rozmiar];

	}
	cout << "Podaj wartosci do pierwszej macierzy: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << "Podaj elemet[" << i << "][" << j << "]: ";
			cin >> macierz1[i][j];
		}
	}
	cout << "Twoja pierwsza macierz: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << setw(4) << macierz1[i][j] << " ";
		}
		cout << endl;
	}

	// druga macierz
	int** macierz2 = new int* [rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		macierz2[i] = new int[rozmiar];
	}

	cout << endl;
	cout << "Podaj wartosci do drugiej macierzy: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << "Podaj elemet[" << i << "][" << j << "]: ";
			cin >> macierz2[i][j];
		}
	}
	cout << "Twoja druga macierz: " << endl;
	cout << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << setw(4) << macierz2[i][j] << " ";
		}
		cout << endl;
	}
	// macierz iloczynu

	cout << "Teraz wymnozymy przez siebie podane macierze. " << endl;

	int** iloczyn = new int* [rozmiar];

	for (int i = 0; i < rozmiar; i++) {
		iloczyn[i] = new int[rozmiar];
	}
	// mnożenie przez siebie macierzy

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			iloczyn[i][j] = macierz1[i][j] * macierz2[i][j];
		}
	}
	cout << endl;
	cout << "Iloczyn macierzy, czyli macierz wynikowa: " << endl;

	for (int i = 0; i < rozmiar; i++) {
		for (int j = 0; j < rozmiar; j++) {
			cout << setw(4) << iloczyn[i][j] << " ";
		}
		cout << endl;
	}

	//zwalnianie pamięci

	for (int i = 0; i < rozmiar; i++) {

		delete[] macierz1[i]; // usuwa faktyczne dane jednego wiersza, czyli i - ty wiersz macierzy
		delete[] macierz2[i];
		delete[] iloczyn[i];
	}
	delete[] macierz1; // usuwa tablice wskaźników przechowujących adresy wierszy
	delete[] macierz2;
	delete[] iloczyn;
}