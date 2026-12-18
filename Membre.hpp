#ifndef MEMBRE_HPP
#define MEMBRE_HPP
#include <string>
#include <iostream>
using namespace std;


class Membre {
// Tipus de mòdul: dades
// Descripcio del tipus: Representa les dades d'una persona que s'ha
// abonat a un gimnàs. Consta de nom, identificador numèric i tipus
// d'abonament.

	private:
		int id;
		string nom, abono;
		// IMPLEMENTACIÓ DE LA CLASSE Membre 
		// (definició del nom i tipus de cada atribut)
	
    public:

		// ESPECIFICACIÓ DE LA CLASSE Membre
		// (especificació Pre/Post de tots els mètodes)
		

		//*********************************************************
		// Constructors
		//*********************************************************


		/* Pre: cert */
		/* Post: El resultat es un membre amb parametres d'ID = 0, 
		nom = " " i tipus d'abonament = " " */
		Membre();
		/* Pre: El numero d'identificacio no es pot repetir en
		dos membres diferents y no es pot supera el nombre màxim de
		membres al gym */
		/* Post: El resultat es un membre amb parametres d'ID = ide, 
		nom = n i tipus d'abonament = ab*/
		Membre(int ide, const string &n, const string &ab);
		//...

		//*********************************************************
		// Destructor
		//*********************************************************
		/* Post: esborra automaticament els objectes locals en sortir
		d'un ambit  de visibilitat */
		~Membre();
		//...
				 
		//*********************************************************
		// Consultors
		//*********************************************************
		/* Pre: cert */
		/* Post: Retorna l'ID del membre p.i. */
		int getID() const;
		/* Pre: cert */
		/* Post: Retorna el nom del membre p.i. */
		string getNom() const;
		/* Pre: cert */
		/* Post: Retorna el tipus d'abonament del membre p.i. */
		string getAbono() const;
		//...
			
		//*********************************************************
		// Lectura i escriptura
		//*********************************************************
	    /* Pre: Cert */
	    /* Post: El membre m passa a tenir els atributs llegits del
	     canal estàndard d'entrada */
	    friend istream& operator>>(istream &is, Membre &m);
	   
	    /* Pre: Cert */
	    /* Post: S'han escrit al canal estàndard de sortida els 
	     atributs del membre m */
	    friend ostream& operator<<(ostream &os, const Membre &m);
};
#endif
