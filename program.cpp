#include "Membre.hpp"
#include "Classe.hpp"
#include "Gimnas.hpp"
#include <string>
#include <iostream>
using namespace std;

int main() {
	string nomGym = "Gym";
	int maxMem, maxClass;
	cin >> maxMem >> maxClass;
	Gimnas g(nomGym, maxMem, maxClass);
	string opcio;
	cin >> opcio;
	int idR;
	string classNameR;
	string dataR;
	string horaR;
	while(opcio != "acabar"){
		// Inv: Al gimnas g es veuen reflectits tots els metodes exercits
		// sobre aquest, que depenen d'opcio
		if(opcio == "enregistrarMembre"){
			Membre m;
			cin >> m;
			cout << "Enregistrament membre: " << m.getID() << endl;
			if(g.membreNou(m) and g.noMembreMax()){
				g.AfegeixMembre(m);
				cout << " OK" << endl;
			} else{
				if(not g.membreNou(m)){
					cout << " Error: " << m.getID() << " ja existeix al Gym. No s'ha efectuat el registre." << endl;
				} else{
					cout << " Error: Se supera el nombre màxim de membres del Gym. No s'ha efectuat el registre." << endl;
				}
			}
		} else if(opcio == "enregistrarClasse"){
			Classe c;
			cin >> c;
			cout << "Enregistrament classe: " << c.nomClasse() << " del " << c.dataClasse() << " a les " << c.horaClasse() << endl;
			if(g.ClasseNova(c) and g.noClassesMax()){
				g.AfegeixClasse(c);
				cout << " OK" << endl;
			} else{
				if(not g.ClasseNova(c)){
					cout <<  " Error: La classe " << c.nomClasse() << " del " << c.dataClasse() << " a les " << c.horaClasse();
					cout << " ja existeix al Gym. No s'ha enregistrat la classe." << endl;
				} else{
					cout << " Error: Se supera el nombre màxim de classes del Gym. No s'ha enregistrat la classe." << endl;
				}
			}
		} else if(opcio == "mostrarMembres"){
			g.mostrarMembres();
		} else if(opcio == "mostrarClasses"){
			g.mostrarClassesCrono();
		} else if(opcio == "mostrarParticipantsClasse"){
			cin >> classNameR >> dataR >> horaR;
			cout << "Participants de la classe " << classNameR << " del " << dataR << " a les " << horaR << ":" << endl;
			g.mostrarParticipantsClasse(classNameR, dataR, horaR);
		} else if(opcio == "mostrarClassesData"){
			string data_filtre;
			cin >> data_filtre;
			g.mostrarClassesData(data_filtre);
		} else if(opcio == "reservarClasse"){
			cin >> idR >> classNameR >> dataR >> horaR;
			cout << "Reserva de la classe: " << classNameR << " del " << dataR << " a les " << horaR << endl;
			g.ReservarClasse(idR, classNameR, dataR, horaR);
		} else if(opcio == "esborrarReservaClasse"){
			cin >> idR >> classNameR >> dataR >> horaR;
			cout << "Eliminació de la reserva de la classe: " << classNameR << " del " << dataR << " a les " << horaR << endl;
			g.EsborrarReservaClasse(idR, classNameR, dataR, horaR);
		}
		cin >> opcio;
	}
}
