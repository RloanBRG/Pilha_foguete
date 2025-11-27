#include <iostream>
#include <string>
#include <stack> // pilha

using namespace std;

int main() {
	
	//pilha de foguetes
	stack<string> foguete;
	
	//Adicionando foguetes a pilha
	foguete.push("Alpha");
	foguete.push("Beta");
	foguete.push("Gama");
	foguete.push("Delta");
	
	
	while (!foguete.empty()){
	
		//topo da pilha
		cout << "Foguete pronto pro lancamento: " << foguete.top() << endl;
		
		foguete.pop();
		
		cout << "Foguete lanacado." << endl;
}
	cout << "Todos os foguetes foram lancados." << endl;

	
	return 0;
}

