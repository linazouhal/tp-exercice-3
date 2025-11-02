#include "Responsable.h"
#include"Employe.h"
Responsable::Responsable( string n, int m, float is,int hi,int sub):Employe(n,m,is)
{
	this->nbrhinf = hi;
	this->nbrsub = sub;
	this->hiearchie = new Employe*[this->nbrhinf];
	for (int i = 0; i < this->nbrhinf; i++) {
		this->hiearchie[i] = new Employe[this->nbrsub];
		for (int j = 0; j < this->nbrsub; j++) {
			this->hiearchie[i][j] = Employe();
		}
	}
}

void Responsable::afficherdirect() const
{
	for (int i = 0; i < this->nbrhinf; i++) {
		cout << "l'hirerarchie[" << i << "]" << endl;
		this->hiearchie[i]->Employe::afficher();
		cout << endl;
}
}
void Responsable::afficherdirind() const
{
	for (int i = 0; i < this->nbrhinf; i++) {
		for (int j = 0; j < this->nbrsub; j++) {
			cout << "l'hirerarchie[" << i << "]["<<j<<"]"  << endl;
			this->hiearchie[i][j].Employe::afficher();
			cout << endl;
		}
	}
}


