#ifndef CLASSE_HPP
#define CLASSE_HPP
#include <string>
#include <iostream>
using namespace std;


class Classe {
// Tipus de mòdul: dades
// Descripció del tipus: Representa una classe o activitat que es 
// duu a terme en un gimnàs. Consta de nom, instructor/a, data, 
// hora, capacitat màxima i nombre de participants que han reservat
// la classe.
	
    private:
 		string nom, instr, data, hora;
		int cap, part;
		// IMPLEMENTACIÓ DE LA CLASSE Classe
		// (definició del nom i tipus de cada atribut)
	
	public:
  	
	   //*********************************************************
	   // Constructors
	   //*********************************************************
	   
	   /* Pre: Cert  */
	   /* Post: Crea una classe sense nom, instructor/a, data,
	    ni hora, amb capacitat i nombre de participants a zero */
       Classe();
   	   /* Pre: no hi pot haver cap altra classe amb el mateix nom que coincideixi 
   	   en data i hora, i no es pot superar el nombre màxim de classes del gimnàs. */
	   /* Post: Crea una classe amb nom = n, instructor/a = ins, data = data,
	    hora = hora, capacitat = cap, i nombre de participants a zero */
   	   Classe(const string &n, const string &data, const string &hora, const string &ins, int cap);
	   //...

	   //*********************************************************
	   // Destructor
	   //*********************************************************
	   /* Post: Esborra automàticament l'objecte en sortir d'un àmbit de
	    visibilitat local */
	   ~Classe();
	 
   	   //*********************************************************
	   // Modificadors
	   //*********************************************************
	   /* Pre:El nombre de membres es menor a la
	   capacitat de la classe*/
	   /* Post: la classe tindra un participant mes*/	   
	   void aumentarMembres();
	   /* Pre:El nombre de membres es major a 0*/
	   /* Post: la classe tindra un participant menys*/	   
	   void restarMembres();
	   //...
	   
	   //*********************************************************
	   // Consultors
	   //*********************************************************
	   /* Pre: La classe ha d'existir al gym */
	   /* Post: Retorna el nombre de participants a la classe del p.i */
	   int participantsClasse();
	   /* Pre: La classe ha d'existir al gym */
	   /* Post: Retorna la capacitat de membres de la classe del p.i */
	   int capacitatClasse();
	   /* Pre: La classe ha d'existir al gym */
	   /* Post: Retorna el nom de la classe del p.i */
	   string nomClasse();
	   /* Pre: La classe ha d'existir al gym */
	   /* Post: retorna la data a la que es farà la classe del p.i */
	   string dataClasse();
	   /* Pre: La classe ha d'existir al gym */
	   /* Post: retorna l'hora ala que es farà la classe del p.i */
	   string horaClasse();
	   //...
	   
	   //*********************************************************
	   //Lectura i escriptura
	   //*********************************************************
	   /* Pre: Cert */
	   /* Post: La classe c passa a tenir els atributs llegits del
	    canal estàndard d'entrada */
	   friend istream& operator>>(istream &is, Classe &c);
	   
	   /* Pre: Cert */
	   /* Post: S'han escrit al canal estàndard de sortida els 
	   atributs de la classe c */
	   friend ostream& operator<<(ostream &os, const Classe &c);
	   //...
};
#endif
