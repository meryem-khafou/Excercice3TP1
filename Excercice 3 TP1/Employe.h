#pragma once
#include<iostream>
using namespace std;
namespace Entreprise {
	class Employe
	{
	private:
		string nom;
		static int compteur;
		int matricule;
		int indice_salarial;
		static int valeur;
	public:
		Employe(string n, int ind_sal);
		void afficher();
		float calculer_salaire();
		static void changer_valeur(float nouvelle_val);


	};

}