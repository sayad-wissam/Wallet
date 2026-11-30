#include "Standard.h"
#include "Wallet.h"
using namespace std;
Standard::Standard(string titulaire, double solde, string devise) :Wallet( titulaire, solde, devise)
{
}

float Standard::calculerFrais(double montant) 
{
    return montant * 0, 2;
}

void Standard::afficher() const
{
    this->Wallet::afficher();
}

void Standard::payer(double montant)
{
    if (montant <= 0)
    {
        cout << "Montant invalide !" << endl;
        return;
    }

    double frais = calculerFrais(montant);

    if (montant + frais > solde)
    {
        cout << "Solde insuffisant !" << endl;
        return;
    }

    solde = solde - montant - frais;

    cout << "Paiement effectue avec succes !" << endl;
}


void Standard::payer(double montant, string beneficiaire)
{
    if (montant <= 0)
    {
        cout << "Montant invalide !" << endl;
        return;
    }

    double frais = calculerFrais(montant);

    if (montant + frais > solde)
    {
        cout << "Solde insuffisant !" << endl;
        return;
    }

    solde = solde - montant - frais;

    cout << "Paiement a " << beneficiaire << " effectue !" << endl;
}
void Standard::transferer(double montant, Wallet& destination)
{
    if (montant <= 0)
    {
        cout << "Montant invalide !" << endl;
        return;
    }

    if (this == &destination)
    {
        cout << "Transfert vers soi-meme interdit !" << endl;
        return;
    }

    if (devise != destination.devise)
    {
        cout << "Devise differente !" << endl;
        return;
    }

    double frais = calculerFrais(montant);

    if (montant + frais > solde)
    {
        cout << "Solde insuffisant !" << endl;
        return;
    }

    solde -= (montant + frais);
    destination.deposerArgent(montant);

    cout << "Transfert effectue avec succes !" << endl;
}
Standard::~Standard()
{
    cout << "la destruction de la classe Standard " << endl;
}