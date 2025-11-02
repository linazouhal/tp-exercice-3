#pragma once
#include "Employe.h"
class Commerciaux : public Employe
{private:
	double fixe;
	double vente;
	float taux;
public:
	Commerciaux(string,int,double,double,float);
	double misajour(double);
	double salaire(double);
};

