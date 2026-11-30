#pragma once
#include<iostream>
using namespace std;
class Wallet
{
protected:
	const int id;
	string titulaire;
	double solde;
	const  string devise;
	static int nbWallets;
	static int compteur;
public:
	Wallet( string, double,string);
	void deposerArgent(double montant);
	void retirer(double montant);
	virtual float calculerFrais(double);
	virtual void afficher()const;
	virtual ~Wallet();









};

