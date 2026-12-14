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
//EmployerE EmplyerF();
//void AficheEmp(EmployerE emp);
int main() {



	EmployerE employer1 = { "Micheal ", "Jackson", {03, 06, 2026}, {15, 06, 2026} };


	cout << "gestionEmp.cpp" << endl;
	cout << employer1.Nom << endl;
	cout << employer1.Prenom << endl;
	cout << employer1.DateD.jour << "/" << employer1.DateD.mois << "/" << employer1.DateD.anne << "-->";
	cout << employer1.DatePFP.jour << "/" << employer1.DatePFP.mois << "/" << employer1.DatePFP.anne << endl;

	cout << "Nouvelle enmployer:";
}