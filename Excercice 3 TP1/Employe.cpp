#include "Employe.h"
#include<iostream>
using namespace Entreprise;
using namespace std;
int Employe::compteur = 0;
Employe::Employe(string n, int ind_sal)
{
	this->matricule = ++compteur;
	this->nom = n;
	this->indice_salarial = ind_sal;
}

void Employe::afficher()
{
	cout << "le nom est : " << this->nom << endl;
	cout << "le matricule est :" << this->matricule << endl;
	cout << "indice du salaire est : " << this->indice_salarial << endl;
}
int Employe::valeur = 100;
float Employe::calculer_salaire()
{
	float salaire = this->indice_salarial * valeur;
	return salaire ;
}

void Employe::changer_valeur(float nouvelle_val)
{
	valeur = nouvelle_val ;
}
