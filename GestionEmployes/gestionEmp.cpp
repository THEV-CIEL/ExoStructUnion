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