#pragma once
#include "Wallet.h"
using namespace std;
class Standard :
    public Wallet
{
public:
    Standard(string, double, string);
    float calculerFrais(double montant);
    void afficher()const override;
    void payer(double montant);
    void payer(double montant, string beneficiaire);
    void transferer(double montant, Wallet& destination);
    ~Standard();
};

