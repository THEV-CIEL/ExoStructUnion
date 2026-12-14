//transgerbeur.cpp

#include <iostream>
#include <cstring>



using namespace std;


enum EEtat { vide, palette, rouleau };


struct SPalette {

	int Poids;
	char REF[20];


};


struct SRouleau {

	float longueur;
	int num;



};

union ContenuC {

	SPalette paletteCasier;
	SRouleau rouleauCasier;



};





struct SCasier {

	int px, py;
	EEtat etat;
	ContenuC contenu;
};



int main() {
	SRouleau ro1 = { 10.5 , 552 };

	SPalette pa1;
	pa1.Poids = 101;
	strcpy_s(pa1.REF, "ref1");


	EEtat etatC1 = EEtat::vide;
	ContenuC cont = { pa1 };
	cont.rouleauCasier = ro1;

	SCasier c1;
	c1.contenu = cont;
	c1.etat = palette;
	c1.px = 2;
	c1.py = 3;


	c1.contenu.rouleauCasier.num = 322;

	SCasier c2 = { 2, 3, palette, { 20.5, "ref2" } };
	SCasier tabCasier[9];
	tabCasier[0] = c1;
	tabCasier[2] = c2;



	cout << "transgerbeur.cpp";
	cout << "Taille EEtat : " << sizeof(EEtat) << " octets" << endl;
	cout << "Taille SPalette : " << sizeof(SPalette) << " octets" << endl;
	cout << "Taille SRouleau : " << sizeof(SRouleau) << " octets" << endl;
	cout << "Taille ContenuC : " << sizeof(ContenuC) << " octets" << endl;
	cout << "Taille SCasier : " << sizeof(SCasier) << " octets" << endl;
	cout << "Taille tabCasier : " << sizeof(tabCasier) << " octets" << endl;

	return EXIT_SUCCESS;
}