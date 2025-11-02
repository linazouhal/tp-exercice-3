#include"Employe.h"
#include"Responsable.h"
#include"Commerciaux.h"
#include<iostream>
using namespace std;
int main() {
	Responsable R("lina", 13, 0.4, 1, 2);
	R.afficherdirect();
	R.afficherdirind();
	
}