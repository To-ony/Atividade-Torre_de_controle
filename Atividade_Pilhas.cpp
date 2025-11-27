#include <iostream>
#include <string>
#include <stack> 

using namespace std;

int main(){
	cout << "Sistema de Torre de Controle" << endl;
	cout << "----------------------------" << endl << endl;  
	stack<string> pilhaFoguetes;
	cout << "Carregando Foguetes..." << endl;
	pilhaFoguetes.push("Alpha");
	pilhaFoguetes.push("Beta");
	pilhaFoguetes.push("Gama");
	pilhaFoguetes.push("Delta");	
	cout << "Preparando foguete: " << pilhaFoguetes.top() << endl;
	cout << "Foguete lançado" << endl << endl;
	pilhaFoguetes.pop();
	cout << "Preparando foguete: " << pilhaFoguetes.top() << endl;
	cout << "Foguete lançado" << endl << endl;
	pilhaFoguetes.pop();
	cout << "Preparando foguete: " << pilhaFoguetes.top() << endl;
	cout << "Foguete lançado" << endl << endl;
	pilhaFoguetes.pop();
	cout << "Preparando foguete: " << pilhaFoguetes.top() << endl;
	cout << "Foguete lançado" << endl;
	pilhaFoguetes.pop();	
	
	return 0;
}
