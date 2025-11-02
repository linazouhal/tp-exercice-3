#include "Employe.h"
#include "Responsable.h"

Employe::Employe(string n, int m, float is)
{
	this->nom = n;
	this->matricule = m;
	this->indiceS = is;
}

Employe::Employe(string n, int m)
{
	this->nom = n;
	this->matricule = m;
}

Employe::Employe()
{
	cout << "donner le nom" << endl;
	cin >> this->nom;
	cout << "donner la matricule" << endl;
	cin >> this->matricule;
	cout << "donner l indice salaire" << endl;
	cin >> this->indiceS;
}



void Employe::afficher() const
{
	cout << "le nom:" << this->nom << endl;
	cout << "la matricule:" << this->matricule << endl;
	cout << "l indice salaire:" << this->indiceS << endl;
}

double Employe::salaire(double s)
{
	double sal=0;
	if (s > 0) {
		sal =( this->indiceS) * s;
		return sal;
}
	cout << "erreur salaire" << endl;
	return 0;
}

Employe::~Employe()
{
	cout << "call for employe destructor" << endl;
}
