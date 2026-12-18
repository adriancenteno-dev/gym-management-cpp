#include "Gimnas.hpp"
using namespace std;

// IMPLEMENTACIÓ DE LA CLASSE Gimnas
// (implementació de tots els mètodes especificats en el fitxer Gimnas.hpp)

// ...
/* Pre: Cert */
/* Post: Construeix un gimnàs amb el nom "", maxMem, maxClass,
MemActuals i ClassActuals inicializats a 0 i les dues
llistes MembresGym i ClassesGym buides */ 
Gimnas::Gimnas(){
	nomGym = "";
	maxMem = 0;
	maxClass = 0;
	MemActuals = 0;
	ClassActuals = 0;
	queue<Membre> MembresGym;
	queue<Classe> ClassesGym;
}
// ...
/* Pre: Cert */
/* Post: Construeix un gimnàs amb el nom, el nombre màxim de
membres i el nombre màxim de classes rebuts per paràmetre,
els membres i classes actuals inicialitzats a 0, i les cues dels
membres y classes del gimnas buides */ 
Gimnas::Gimnas(string nomGimnas, int maxMembres, int maxClasses){
	nomGym = nomGimnas;
	maxMem = maxMembres;
	maxClass = maxClasses;
	MemActuals = 0;
	ClassActuals = 0;
	queue<Membre> MembresGym;
	queue<Classe> ClassesGym;
}
/* Esborra automàticament l'objecte en sortir d'un àmbit de
visibilitat local */
Gimnas::~Gimnas(){
}
/* Pre: MemActuals no pot ser major que maxMembres, i el
membre m no pot existir ja al gimnas */
/* Post: Afegeix un membre nou m al gimnas p.i */ 
void Gimnas::AfegeixMembre(Membre &m){
	MembresGym.push(m);
	++MemActuals;
}
/* Pre: ClassActuals no pot ser major que maxClasses, i la
classe c no pot existir ja al gimnas */
/* Post: Afegeix una nova classe c al gimnas p.i */ 
void Gimnas::AfegeixClasse(Classe &c){
	ClassesGym.push(c);
	++ClassActuals;
}
/* Pre: Un mateix membre no pot fer més d'una reserva per la
mateixa classe.*/
/* Post: Si iden es troba dins de MembresGym, les qualitats
classNom, dat i hor són iguals a les d'una altra classe
trobada en ClassesGym i la variable part < cap llavors
parts = parts+1, i es mostrarà "OK" per pantalla. En cas contrari,
es mostrarà per pantalla l'error corresponent.*/
void Gimnas::ReservarClasse(int iden, string classNom, string dat, string hor) {
	queue<Membre> q_aux = MembresGym;
	queue<Classe> c_aux;
	bool trobat = false;
	bool trobat2 = false;
	bool trobat3 = false;
	while(not q_aux.empty() and not trobat){								
	//Inv:Comprova si el nombre de identificador donat  es igual al identificador actual.
		if(iden == q_aux.front().getID()) {
			trobat = true;

			while(not ClassesGym.empty() and not trobat2) {
			//Inv:Comprova si les dades de la classe actual son iguals a les dades de la classe que es vol reservar
				if ((classNom == ClassesGym.front().nomClasse()) and (dat == ClassesGym.front().dataClasse()) and (hor == ClassesGym.front().horaClasse())) {
					trobat2 = true;
					if(ClassesGym.front().participantsClasse()+1 <= ClassesGym.front().capacitatClasse()) {
						ClassesGym.front().aumentarMembres();
						cout << " OK" << endl;
					
					}
					else{
						cout << " Error: La classe " << classNom << " del " << dat << " a les " << hor << " està plena. No s'ha reservat la classe." << endl;
					}
				}
				else{
					c_aux.push(ClassesGym.front());
					ClassesGym.pop();
					if (ClassesGym.empty()){
						cout << " Error: La classe " << classNom << " del " << dat << " a les " << hor << " no existeix al Gym. No s'ha reservat la classe." << endl;
					}
				}
			}

		}
		else{
			q_aux.pop();
			if (q_aux.empty()){
				cout << " Error: " << iden << " no està enregistrat al Gym. No s'ha reservat la classe." << endl;     
			
			}
		}
	}
	if (ClassesGym.empty()) {
		ClassesGym = c_aux;
		trobat = false;			//Aixi ens asegurem que no entra al seguent bucle.
	}
	while((not ClassesGym.empty()) and trobat and not trobat3) {
	//Inv:Fica la classe actual a dins de la cola c_aux.
		
		c_aux.push(ClassesGym.front());
		ClassesGym.pop();
		if(ClassesGym.empty()) {
			ClassesGym = c_aux;
			trobat3=true;
		}
	}
}
/* Pre: El membre que cancel·la la reserva d'una classe
l'havia reservat prèviament, un membre no pot cancel·lar
la mateixa classe més d'una vegada.*/
/* Post: Si iden es troba dins de MembresGym, les qualitats
classNom, dat i hor són iguals a les d'una altra classe
trobada en ClassesGym, i la variable part de la classe
a cancel·lar és > 0, es mostrarà "OK" pel canal estàndard
de sortida. En cas contrari, es mostrarà l'error corresponent*/
void Gimnas::EsborrarReservaClasse(int iden, string classNom, string dat, string hor) {
	queue<Membre> q_aux = MembresGym;
	queue<Classe> c_aux;
	bool trobat = false;
	bool trobat2 = false;
	bool trobat3 = false;
	while(not q_aux.empty() and not trobat){								
	//Inv:Comprova si el nombre de identificador donat  es igual al identificador actual.
		if(iden == q_aux.front().getID()) {
			trobat = true;		

			while(not ClassesGym.empty() and not trobat2) {
			//Inv:Comprova si les dades de la classe actual son iguals a les dades de la classe de la qual es vol esborrar la reserva
				if ((classNom == ClassesGym.front().nomClasse()) and (dat == ClassesGym.front().dataClasse()) and (hor == ClassesGym.front().horaClasse())) {
					trobat2 = true;
					if(ClassesGym.front().participantsClasse() > 0) {
						ClassesGym.front().restarMembres();
						cout << " OK" << endl;
					
					}
					else{
						cout << " Error: La classe " << classNom << " del " << dat << " a les " << hor << " està buida. No s'ha eliminat la reserva." << endl;
					
					}
				}
				else{
					c_aux.push(ClassesGym.front());
					ClassesGym.pop();
					if (ClassesGym.empty()){
						cout << " Error: La classe " << classNom << " del " << dat << " a les " << hor << " no existeix al Gym. No s'ha eliminat la reserva." << endl;
					}
				}
			}

		}
		else{
			q_aux.pop();
			if (q_aux.empty()){
				cout << " Error: " << iden << " no està enregistrat al Gym. No s'ha eliminat la reserva." << endl;     
			
			}
		}
	}
	if (ClassesGym.empty()) {
		ClassesGym = c_aux;
		trobat = false; 		//Aixi ens asegurem que no entra al seguent bucle.
	}
	while((not ClassesGym.empty()) and trobat and not trobat3) {
	//Inv:Fica la classe actual a dins de la cola c_aux.
		c_aux.push(ClassesGym.front());
		ClassesGym.pop();
		if(ClassesGym.empty()) {
			ClassesGym = c_aux;
			trobat3 = true;
		}
	}

}
/* Pre: cert */
/* Post: Si el membre passat per parametre no exiteix al
gimnas del p.i, retorna true, false en cas contrari */ 
bool Gimnas::membreNou(Membre &m){
	queue<Membre> q_aux = MembresGym; 
	bool trobat = false;
	while(not trobat and not q_aux.empty()){
		// Inv: cap membre de q_aux ja processat té el
		// mateix id que el membre m
		if(q_aux.front().getID() == m.getID()){
			trobat = true;
		}
		else{
			q_aux.pop();
		}
	}
	return not trobat;
}
/* Pre: cert */
/* Post: Si el gimnas no està ple (memActuals < maxMem),
retorna true, false en cas contrari */
bool Gimnas::noMembreMax(){
	bool ple = false;
	if(MemActuals >= maxMem){
		ple = true;
	}
	return not ple;
}
/* Pre: cert */
/* Post: Si la classe passada per parametre no exiteix al
gimnas del p.i (mateix nom, data i hora), retorna true, 
false en cas contrari */ 
bool Gimnas::ClasseNova(Classe &c){
	queue<Classe> q_aux = ClassesGym;
	bool trobat = false;
	while(not trobat and not q_aux.empty()){
		// Inv: cap classe de q_aux ja processada té els
		// mateixos atributs que la classe c
		if(q_aux.front().nomClasse() == c.nomClasse() and q_aux.front().dataClasse() == c.dataClasse() and q_aux.front().horaClasse() == c.horaClasse()){
				trobat = true;
			}
		else{
			q_aux.pop();
		}
	}
	return not trobat;
}
/* Pre: cert */
/* Post: Si no s'excedeix el nombre màxim de classes
(ClassActuals < maxClas), retorna true, false en cas contrari */
bool Gimnas::noClassesMax(){
	bool ple = false;
	if(ClassActuals >= maxClass){
		ple = true;
	}
	return not ple;
}
/* Pre: Cert */
/* Post: S'han escrit al canal estàndard de sortida les
dades dels membres del gimnàs paràmetre implícit, en l'ordre
en què han estat enregistrats. En el cas que no hi hagi
cap membre enregistrat en el gimnàs p.i., s'ha mostrat un
missatge d'error. */
void Gimnas::mostrarMembres() const{
	cout << "Membres del Gym (per ordre d'enregistrament):" << endl;
	if(not MembresGym.empty()){
		queue<Membre> q_aux = MembresGym;
		int count = 0;
		while(not q_aux.empty()){
			// Inv: Els membres de la q_aux no han estat escrits
			// pel canal estàndard de sortida
			++count;
			cout << " " << count << "." << endl;
			cout << q_aux.front();
			q_aux.pop();
		}
	} else{
		cout << " Error: No hi ha membres enregistrats al Gym." << endl;
	}
}
/* Pre: Cert */
/* Post: S'han escrit al canal estàndard de sortida les
dades de les classes del gimnàs paràmetre implícit, en ordre
cronològic o, en cas de repetirse, en el què han estat
enregistrats. En el cas que no hi hagi cap classe enregistrada
en el gimnàs p.i., s'ha mostrat un missatge d'error. */
void Gimnas::mostrarClassesCrono() const{
	cout << "Classes del Gym (per data i hora):" << endl;
	if(not ClassesGym.empty()){
		queue<Classe> q_aux = ClassesGym;
		list<Classe> ClassCrono;
		while(not q_aux.empty()){
			// Inv: Les classes de la q_aux no han estat ordenades
			// cronologicament
			Classe novaClasse = q_aux.front();
			q_aux.pop();
			list<Classe>::iterator it = ClassCrono.begin();
			while(it != ClassCrono.end() and ((*it).dataClasse() < novaClasse.dataClasse() or 
                   ((*it).dataClasse() == novaClasse.dataClasse() and ((*it).horaClasse() < novaClasse.horaClasse() or (*it).horaClasse() == novaClasse.horaClasse())))){
                   		// Inv: Les classes de la llista ClassCrono estàn
                   		// ordenades cronologicament
				++it;
			}
			ClassCrono.insert(it, novaClasse);
		}
		int count = 0;
		list<Classe>::iterator it;
		for(it = ClassCrono.begin(); it != ClassCrono.end(); ++it){
			// Inv: Les classes a ClassCrono previes a la posició de 
			// l'iterador it han estat escrites al canal estàndard de 
			// sortida
			++count;
			cout << " " << count << "." << endl;
			cout << *it;
		}
	} else{
		cout << " Error: No hi ha classes enregistrades al Gym." << endl;
	}
}
/* Pre: Al canal estàndard d'entrada hi ha algunes de
les dades d'una classe */
/* Post: S'han escrit al canal estàndard de sortida el nombre
de participants que s'han enregistrat a la classe llegida
pel canal estàndard d'entrada del gimnàs, paràmetre implícit.
En el cas que no hi hagi cap classe enregistrada en el gimnàs
p.i. amb el nom, data i hora llegits pel canal d'entrada,
s'ha mostrat un missatge d'error */
void Gimnas::mostrarParticipantsClasse(string classNom, string dat, string hor) const {
	queue<Classe> c_aux = ClassesGym;
	bool trobat = false;
	while(not c_aux.empty() and not trobat) {
	//Inv:Comprova si les dades de la classe actual son iguals a les dades de la classe de la qual es volen mostrar els membres
		if ((classNom == c_aux.front().nomClasse()) and (dat == c_aux.front().dataClasse()) and (hor == c_aux.front().horaClasse())) {
			cout << " " << c_aux.front().participantsClasse() << " participant/s" << endl;
			trobat = true;

		}
		c_aux.pop();
	}
	if(not trobat) {
		cout << " Error: La classe " << classNom << " del " << dat << " a les " << hor << " no existeix al Gym." << endl;
	}
}
// ...
/* Pre: Pre: data_filtr conté una data (format dd-mm-aaaa) */
/* Post: S'han escrit al canal estàndard de sortida les dades
de les classes enregistrades en el gimnàs p.i. en la data 
continguda a data_filtr. Les classes s'han escrit
ordenades cronològicament (per hora). En el cas que no hi
hagi cap classe enregistrada o que no hi hagi cap classe en
la data llegida pel canal d'entrada en el gimnàs p.i., s'ha
mostrat un missatge d'error */
void Gimnas::mostrarClassesData(string &data_filtr) const{
	cout << "Classes del " << data_filtr << ":" << endl;
	if(not ClassesGym.empty()){
		queue<Classe> q_aux = ClassesGym;
		list<Classe> ClassData;
		while(not q_aux.empty()){
			// Inv: Les classes de la q_aux no han estat ordenades
			// cronologicament 
			Classe novaClasse = q_aux.front();
			q_aux.pop();
			list<Classe>::iterator it = ClassData.begin();
			while(it != ClassData.end() and ((*it).dataClasse() < novaClasse.dataClasse() or 
                   ((*it).dataClasse() == novaClasse.dataClasse() and ((*it).horaClasse() < novaClasse.horaClasse() or (*it).horaClasse() == novaClasse.horaClasse())))){
                   		// Inv: Les classes de la llista ClassData estàn
                   		// ordenades cronologicament 
				++it;
			}
			ClassData.insert(it, novaClasse);
		}
		int count = 0;
		bool hi_ha_classe = false;
		list<Classe>::iterator it;
		for(it = ClassData.begin(); it != ClassData.end(); ++it){
			// Inv: Les classes a ClassData previes a la posició de 
			// l'iterador it i iguals en data a data_filtr han estat 
			// escrites al canal estàndard de sortida 
			if((*it).dataClasse() == data_filtr){
				++count;
				cout << " " << count << "." << endl;
				cout << *it;
				hi_ha_classe = true;
			}
		}
		if(not hi_ha_classe){
			cout << " Error: No hi ha cap classe el " << data_filtr << " al Gym." << endl;
		}
	} else{
		cout << " Error: No hi ha cap classe enregistrada en el Gym." << endl;
	}
}
