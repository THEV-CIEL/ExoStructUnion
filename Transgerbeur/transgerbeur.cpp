//transgerbeur.cpp

#include <iostream>
#include <cstring>



using namespace std;
int px = 0;
int py = 0;
int Poids = 0;
float Longueur = 0.0;
int Num;




enum EEtat {vide,palette,rouleau};







typedef union ContenuC {

	SPalette paletteCasier;
	SRouleau rouleauCasier;



};


typedef struct SPalette {

	int Poids;
	char REF[20];


};
typedef struct SRouleau {

	float longeur;
	int num;



};
typedef struct SContenu {
	SPalette palletteCasier;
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
	pa1.Poids = 101.2;
	strcpy_s(pa1.REF, "ref1");
	EEtat etatC1 = EEtat::vide;
	ContenuC cont = { pa1 };
	cont.rouleauCasier = ro1;

	SCasier c1;
	c1.contenu = cont;
	c1.etat = rouleau;
	c1.px = 2;
	c1.py = 3;


	c1.contenu.rouleauCasier.num = 322;

	SCasier c2 = { 2, 3, palette, { 20.5, "ref2" } };
	SCasier tabCasier[9];
	tabCasier[0] = c1;
	


	cout << "transgerbeur.cpp";


}