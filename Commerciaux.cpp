#include "Commerciaux.h"
#include"Employe.h"
Commerciaux::Commerciaux(string n,int m,double f, double v,float t):Employe(n, m)
{
	this->fixe = f;
	this->vente = v;
	this->taux = t;
}
double Commerciaux::misajour(double v)
{
	return this->vente = v;
	
}
double Commerciaux::salaire(double s)
{
	double sal = 0;
	if (s > 0) {
		sal = (this->taux) * s+this->fixe;
		return sal;
	}
	cout << "erreur salaire" << endl;
	return 0;
}