//rgb.cpp

#include <iostream>
using namespace std;

struct Srgb
{
	unsigned char r;
	unsigned char g;
	unsigned char b;
};

union UColor
{
	unsigned int val;
	Srgb components;
	unsigned char tabCol[3];
};



int main() {

	cout << "rgb.cpp" << endl;

	UColor couleur;
	couleur.val = 0;
	int choix;

	cout << "1. Saisir les 3 composantes (R, G, B)" << endl;
	cout << "2. Saisir la valeur entiere unique" << endl;
	cout << "Choix : ";
	cin >> choix;


	cin >> hex;

	if (choix == 1) {
		unsigned int r, g, b;
		cout << "Saisir R, G et B en hexadecimal  : ";
		cin >> r >> g >> b;

		couleur.components.r = r;
		couleur.components.g = g;
		couleur.components.b = b;
	}
	else if (choix == 2) {
		cout << "Saisir la valeur unique en hexadecimal: ";
		cin >> couleur.val;
	}
	else {
		cout << "Choix invalide" << endl;
		return 1;
	}


	cout << hex << endl;
	cout << "Via val        : 0x" << couleur.val << endl;
	cout << "Via components : R=0x" << (int)couleur.components.r
		<< " G=0x" << (int)couleur.components.g
		<< " B=0x" << (int)couleur.components.b << endl;
	cout << "Via tabCol     : [0]=0x" << (int)couleur.tabCol[0]
		<< " [1]=0x" << (int)couleur.tabCol[1]
		<< " [2]=0x" << (int)couleur.tabCol[2] << endl;

	return 0;




}