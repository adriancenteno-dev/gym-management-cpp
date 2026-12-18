CXX = g++
CXXFLAGS = -D_JUDGE_ -D_GLIBCXX_DEBUG -O2 -Wall -Wextra -Werror -Wno-sign-compare -std=c++11


program.exe: program.o Gimnas.o Classe.o Membre.o
	$(LINK.cc) -o $@ $^
	
program.o: program.cpp Gimnas.hpp Classe.hpp Membre.hpp

Membre.o: Membre.cpp Membre.hpp

Classe.o: Classe.cpp Classe.hpp

Gimnas.o: Gimnas.cpp Gimnas.hpp Classe.hpp Membre.hpp


.PHONY: clean
clean:
	rm -vf program.o Gimnas.o Classe.o Membre.o program.exe

.PHONY: test
test:
	./program.exe < sample1.inp
	./program.exe < sample2.inp
	./program.exe < sample3.inp
	
test1: 
	./program.exe < sample1.inp | diff -  sample1.cor
test2: 
	./program.exe < sample2.inp | diff -  sample2.cor
	
#	Descomenteu les següents línies si voleu comprovar tots
#	els jocs de proves.
test3:
	./program.exe < sample1.inp | diff - sample1.cor
	./program.exe < sample2.inp | diff - sample2.cor
	./program.exe < sample3.inp | diff - sample3.cor

