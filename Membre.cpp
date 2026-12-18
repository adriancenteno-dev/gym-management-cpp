#include "Membre.hpp"
using namespace std;

// IMPLEMENTACIÓ DE LA CLASSE Membre
// (implementació de tots els mètodes especificats en el fitxer Membre.hpp)


/* Pre: cert */
/* Post: El resultat es un membre amb parametres d'ID = 0, 
nom = "" i tipus d'abonament = "" */
Membre::Membre(){
	id = 0;
	nom = "";
	abono = "";
}
//...

/* Pre: El numero d'identificacio ide no es pot repetir en
dos membres diferents y no es pot supera el nombre màxim de
membres al gym */
/* Post: el resultat es un membre amb ID = ide, nom = n y
tipus d'abonament = ab*/
Membre::Membre(int ide, const string &n, const string &ab){
	id = ide;
	nom = n;
	abono = ab;
}

/* Post: esborra automaticament els objectes locals en sortir
d'un ambit  de visibilitat */
Membre::~Membre(){
}

/* Pre: cert */
/* Post: Retorna l'ID del membre p.i. */
int Membre::getID() const{
	return id;
}

/* Pre: cert */
/* Post: Retorna el nom del membre p.i. */
string Membre::getNom() const{
	return nom;
}

/* Pre: cert */
/* Post: Retorna el tipus d'abonament del membre p.i. */
string Membre::getAbono() const{
	return abono;
}	

// ...

/* Pre: Cert */
/* Post: El membre m passa a tenir els atributs llegits del
canal estàndard d'entrada */
istream& operator>>(istream &is, Membre &m){
	is >> m.nom >> m.id >> m.abono;
	return is;
}

/* Pre: Cert */
/* Post: S'han escrit al canal estàndard de sortida els 
atributs del membre m */
ostream& operator<<(ostream &os, const Membre &m){
	os << "  Identificador: " << m.id << endl;
	os << "  Nom: " << m.nom << endl;
	os << "  Tipus abonament: " << m.abono << endl;
	return os;
}

// ...
