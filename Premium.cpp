#include "Premium.h"

Premium::Premium(string titulaire, double  solde, string devise, int cashback) :Wallet(titulaire, solde, devise)
{
	this->cashbackcumule = cashback;
}


float Premium::calculerFrais(double f) 
{
	return f * 0.005;
}


void Premium::cumuleer(double montant)
{
	if (montant <= 0)
	{
		cout << "Montant invalide" << endl;
		return;
	}
	else
	{
		cashbackcumule += montant * 0.01;
	}
}


void Premium::afficher() const
{
	this->Wallet::afficher();
	cout << "Cashback cumulé: " << cashbackcumule << endl;
}