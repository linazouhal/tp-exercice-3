#pragma once
#include<iostream>
using namespace std;
class Employe
{private:
	string nom;
	int matricule;
	float indiceS;
public:
	Employe(string,int,float);
	Employe(string, int);
	Employe();
	void afficher() const;
	double salaire(double);
	~Employe();
};

