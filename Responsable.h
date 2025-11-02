#pragma once
#include"Employe.h"
class Responsable:public Employe
{private:
	Employe** hiearchie;
	int nbrhinf;
	int nbrsub;
public:
	Responsable( string, int, float,int,int);
	void afficherdirect() const;
	void afficherdirind() const;
};

