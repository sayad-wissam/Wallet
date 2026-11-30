#include "Wallet.h"
#include "wallet.h"
#include<iostream>
using namespace std;

int Wallet::compteur = 0;
int Wallet::nbWallets = 0;

Wallet::Wallet(string t, double s,string d) :id(compteur++), devise(devise)
{
	this->titulaire = t;
	this->solde = s;
	nbWallets++;
	
}

void Wallet::deposerArgent(double a)
{
	solde = solde + a;
}

void Wallet::retirer(double b)
{
	if (solde != 0 || solde >= b) {
		solde = solde - b;
	}
}
void Wallet::afficher() const
{
	cout << "l id est " << id << endl;
	cout << "titulaire est " << titulaire << endl;
	cout << "solde  est " << solde << endl;
	cout << "devise est " << devise << endl;
	cout << "nombre de wallet est " << nbWallets << endl;

}

Wallet::~Wallet()
{
	cout << "destructeur de wallet" << endl;
}