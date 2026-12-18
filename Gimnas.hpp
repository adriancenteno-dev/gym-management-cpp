#ifndef GIMNAS_HPP
#define GIMNAS_HPP
#include "Classe.hpp"
#include "Membre.hpp"
#include <string>
#include <iostream>
#include <list>
#include <queue>
using namespace std;

class Gimnas {
// Tipus de mòdul: dades
// Descripció del tipus: Un gimnàs té un nom, que l'identifica, i
// disposa d'un conjunt de membres i un conjunt de classes. Ambdós
// conjunts estan limitats en volum.
	
	private:
		string nomGym;
		int maxMem;
		int maxClass;
		int MemActuals;
		int ClassActuals;
		queue<Membre> MembresGym;
		queue<Classe> ClassesGym;
		// IMPLEMENTACIÓ DE LA CLASSE Gimnas 
		// (definició del nom i tipus de cada atribut)
		// (poden definir-se mètodes privats que actuïn com a funcions auxiliars)
		
	public:
  	
	   //*********************************************************
	   // Constructors
	   //*********************************************************
   
		/* Pre: Cert */
		/* Post: Construeix un gimnàs amb el nom "", maxMem, maxClass,
		MemActuals i ClassActuals inicializats a 0 i les dues
		llistes MembresGym i ClassesGym buides */ 
		Gimnas();	  
	    /* Pre: Cert */
	    /* Post: Construeix un gimnàs amb el nom, el nombre màxim de
	    membres i el nombre màxim de classes rebuts per paràmetre,
		i els membres i classes actuals inicialitzats a 0 */ 
	    Gimnas(string nomGimnas, int maxMembres, int maxClasses);
		
	   //*********************************************************
	   // Destructor
	   //*********************************************************
	    
	   /* Esborra automàticament l'objecte en sortir d'un àmbit de
	    visibilitat local */
	   ~Gimnas();
	    
   	   //*********************************************************
	   // Modificadors
	   //*********************************************************
	   /* Pre: MemActuals no pot ser major que maxMembres, i el
	   membre m no pot existir ja al gimnas */
	   /* Post: Afegeix un membre nou m al gimnas p.i */ 
	   void AfegeixMembre(Membre &m);
	   /* Pre: ClassActuals no pot ser major que maxClasses, i la
	   classe c no pot existir ja al gimnas */
	   /* Post: Afegeix una nova classe c al gimnas p.i */ 
	   void AfegeixClasse(Classe &c);
	   /* Pre: Un mateix membre no pot fer més d'una reserva per la
	   mateixa classe.*/
       /* Post: Si iden es troba dins de MembresGym, les qualitats
	   classNom, dat i hor són iguals a les d'una altra classe
	   trobada en ClassesGym i la variable part < cap llavors
	   parts = parts+1, i es mostrarà "OK" per pantalla. En cas contrari,
	   es mostrarà per pantalla l'error corresponent.*/
	   void ReservarClasse(int iden, string classNom, string dat, string hor);
	   /* Pre: El membre que cancel·la la reserva d'una classe
	   l'havia reservat prèviament, un membre no pot cancel·lar
	   la mateixa classe més d'una vegada.*/
	   /* Post: Si iden es troba dins de MembresGym, les qualitats
	   classNom, dat i hor són iguals a les d'una altra classe
	   trobada en ClassesGym, i la variable part de la classe
	   a cancel·lar és > 0, es mostrarà "OK" pel canal estàndard
	   de sortida. En cas contrari, es mostrarà l'error corresponent*/
	   void EsborrarReservaClasse(int iden, string classNom, string dat, string hor);
	   //...

	   //*********************************************************
	   // Consultors
	   //*********************************************************
	   /* Pre: cert */
	   /* Post: Si el membre passat per parametre no exiteix al
	   gimnas del p.i, retorna true, false en cas contrari */ 
	   bool membreNou(Membre &m);
	   /* Pre: cert */
	   /* Post: Si el gimnas no està ple (memActuals < maxMembres),
	   retorna true, false en cas contrari */
	   bool noMembreMax();
	   /* Pre: cert */
	   /* Post: Si la classe passada per parametre no exiteix al
	   gimnas del p.i (mateix nom, data i hora), retorna true, 
	   false en cas contrari */ 
	   bool ClasseNova(Classe &c);
	   /* Pre: cert */
	   /* Post: Si no s'excedeix el nombre màxim de classes
	   (ClassActuals < maxClas), retorna true, false en cas contrari */
	   bool noClassesMax();
	   //...
	   
	   //*********************************************************
	   //Lectura i escriptura
	   //*********************************************************
	   
	   /* Pre: Cert */
	   /* Post: S'han escrit al canal estàndard de sortida les
	   dades dels membres del gimnàs paràmetre implícit, en l'ordre
	   en què han estat enregistrats. En el cas que no hi hagi
	   cap membre enregistrat en el gimnàs p.i., s'ha mostrat un
	   missatge d'error. */
	   void mostrarMembres() const;
	   /* Pre: Cert */
	   /* Post: S'han escrit al canal estàndard de sortida les
	   dades de les classes del gimnàs paràmetre implícit, en ordre
	   cronològic o, en cas de repetirse, en el què han estat
	   enregistrats. En el cas que no hi hagi cap classe enregistrada
	   en el gimnàs p.i., s'ha mostrat un missatge d'error. */
	   void mostrarClassesCrono() const;
	   /* Pre: Al canal estàndard d'entrada hi ha algunes de
	   les dades d'una classe */
	   /* Post: S'han escrit al canal estàndard de sortida el nombre
	   de participants que s'han enregistrat a la classe llegida
	   pel canal estàndard d'entrada del gimnàs, paràmetre implícit.
	   En el cas que no hi hagi cap classe enregistrada en el gimnàs
	   p.i. amb el nom, data i hora llegits pel canal d'entrada,
	   s'ha mostrat un missatge d'error */
	   void mostrarParticipantsClasse(string classNom, string dat, string hor) const;
	   /* Pre: Pre: data_filtr conté una data (format dd-mm-aaaa) */
	   /* Post: S'han escrit al canal estàndard de sortida les dades
	   de les classes enregistrades en el gimnàs p.i. en la data 
	   continguda a data_filtr. Les classes s'han escrit
	   ordenades cronològicament (per hora). En el cas que no hi
	   hagi cap classe enregistrada o que no hi hagi cap classe en
	   la data llegida pel canal d'entrada en el gimnàs p.i., s'ha
	   mostrat un missatge d'error */
	   void mostrarClassesData(string &data_filtr) const;
	   
	   //...		  
};
#endif
