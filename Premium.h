#pragma once
#include "wallet.h"
class Premium : virtual public Wallet
{
	int cashbackcumule;

public:
	Premium(string, double, string, int);
	void cumuleer(double montant);
	float calculerFrais(double f) override ;
	void afficher() const;
	virtual ~Premium();
};