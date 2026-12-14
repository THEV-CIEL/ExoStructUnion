//gestionEmp.cpp

#include <iostream>
using namespace std;





struct DateE {
	int jour;
	int mois;
	int anne;


};

struct EmployerE {
	char Nom[50];
	char Prenom[20];
	DateE DateD;
	DateE DatePFP;

};
int choix = 0;
EmployerE EmplyerF();
void AficheEmp(EmployerE emp);
int main() {



	EmployerE employer1 = { "Micheal ", "Jackson", {03, 06, 2026}, {15, 06, 2026} };


	cout << "gestionEmp.cpp" << endl;
	cout << employer1.Nom << endl;
	cout << employer1.Prenom << endl;
	cout << employer1.DateD.jour << "/" << employer1.DateD.mois << "/" << employer1.DateD.anne << "-->";
	cout << employer1.DatePFP.jour << "/" << employer1.DatePFP.mois << "/" << employer1.DatePFP.anne << endl;

	cout << "Nouvelle enmployer:";
	EmployerE employer2 = EmplyerF();

	AficheEmp(employer2);

	cout << "affiche employer shouaiter :";

	for (int i = 0; i != choix; i = 0) {
		cout << "choisi 1 pour le premier employer ou 2 pour le deuxième et 3 pour rajouter";
		cin >> choix;
		if (choix >= 1) {
			switch (choix) {
			case 1:


				AficheEmp(employer1);


				break;


			case 2:


				AficheEmp(employer2);


				break;

			case 3:

				EmployerE employer3 = EmplyerF();

				AficheEmp(employer3);
			}
		}
		else {

			cout << "Aurvoire";

		}
	}




	return EXIT_SUCCESS;
}




EmployerE EmplyerF() {

	EmployerE nouveau;
	cout << "Nom : ";
	cin >> nouveau.Nom;

	cout << "Prenom : ";
	cin >> nouveau.Prenom;

	cout << "Date de debut (jour, mois, annee, separes par des espaces) : ";
	cin >> nouveau.DateD.jour >> nouveau.DateD.mois >> nouveau.DateD.anne;

	cout << "Date de fin PFP (jour, mois, annee, separes par des espaces) : ";
	cin >> nouveau.DatePFP.jour >> nouveau.DatePFP.mois >> nouveau.DatePFP.anne;

	return nouveau;




}

void AficheEmp(EmployerE emp) {

	cout << emp.Nom << " " << emp.Prenom << endl;
	cout << emp.DateD.jour << "/" << emp.DateD.mois << "/" << emp.DateD.anne << " --> ";
	cout << emp.DatePFP.jour << "/" << emp.DatePFP.mois << "/" << emp.DatePFP.anne << endl;



}