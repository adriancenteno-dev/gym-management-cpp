#include "Classe.hpp"
using namespace std;

// IMPLEMENTACIÓ DE LA CLASSE Classe
// (implementació de tots els mètodes especificats en el fitxer Classe.hpp)

// ...
/* Pre: Cert  */
/* Post: Crea una classe sense nom, instructor/a, data,
ni hora, amb capacitat i nombre de participants a zero */
Classe::Classe(){
	nom = "";
	instr = "";
	data = "";
	hora = "";
	cap = 0;
	part = 0;
}
/* Pre: no hi pot haver cap altra classe amb el mateix nom que coincideixi 
en data i hora, i no es pot superar el nombre màxim de classes del gimnàs. */
/* Post: Crea una classe amb nom = n, instructor/a = ins, data = data,
hora = hora, capacitat = cap, i nombre de participants a zero */
Classe::Classe(const string &n, const string &dat, const string &hor, const string &ins, int capac){
	nom = n;
	data = dat;
	hora = hor;
	instr = ins;
	cap = capac;
	part = 0;
}

/* Post: Esborra automàticament l'objecte en sortir d'un àmbit de
visibilitat local */
Classe::~Classe(){
}

/* Pre:El nombre de membres es menor a la
capacitat de la classe*/
/* Post: la classe tindra un participant mes*/	   
void Classe::aumentarMembres() {
	++part;
}
/* Pre:El nombre de membres es menor a la
capacitat de la classe*/
/* Post: la classe tindra un participant mes*/	   
void Classe::restarMembres() {
	--part;
}
/* Pre: La classe ha d'existir al gym */
/* Post: Retorna el nombre de participants a la classe del p.i */
int Classe::participantsClasse(){
	return part;
}
/* Pre: La classe ha d'existir al gym */
/* Post: Retorna el nombre de participants a la classe del p.i */
int Classe::capacitatClasse(){
	return cap;
}
/* Pre: La classe ha d'existir al gym */
/* Post: Retorna el nom de la classe del p.i */
string Classe::nomClasse(){
	return nom;
}
/* Pre: La classe ha d'existir al gym */
/* Post: retorna la data a la que es farà la classe del p.i */
string Classe::dataClasse(){
	return data;
}
/* Pre: La classe ha d'existir al gym */
/* Post: retorna l'hora ala que es farà la classe c*/
string Classe::horaClasse(){
	return hora;
}
	   
/* Pre: Cert */
/* Post: La classe c passa a tenir els atributs llegits del
canal estàndard d'entrada */
istream& operator>>(istream &is, Classe &c){
	is >> c.nom >> c.data >> c.hora >> c.instr >> c.cap;
	return is;
}

/* Pre: Cert */
/* Post: S'han escrit al canal estàndard de sortida els 
atributs de la classe c */
ostream& operator<<(ostream &os, const Classe &c){
	os << "  Classe: " << c.nom << endl;
	os << "  Data: " << c.data << endl;
	os << "  Hora: " << c.hora << endl;
	os << "  Instructor/a: " << c.instr << endl;
	os << "  Capacitat: " << c.cap << endl;
	os << "  Participants: "<< c.part << endl;
	return os;
}
// ...
