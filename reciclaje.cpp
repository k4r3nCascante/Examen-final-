/main.cpp 

#include <iostream>
#include "reciclaje.h"

using namespace std;

int main() {
	mostrarElemento(Elemento e){
    cout << "\n-----------------------------\n";
    cout << "ID: " << e.id << endl;
    cout << "Nombre: " << e.nombre << endl;
    cout << "Descripcion: " << e.descripcion << endl;

