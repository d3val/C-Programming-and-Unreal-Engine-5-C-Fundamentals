#include <iostream>
using namespace std;

struct PlayerStats
{
	int health;
	int level;
	int xp;
	int mp;
	int damage;
	int defense;
} player1;

void IntroToPointers()
{
	//Los punteros son variables que almacenan la ubicacion de memoria de otra variable

	int demoVar = 12;
	//Para declarar un puntero se utiliza el operador "*"
	//Es necesario indicar el tipo de dato al que apunta el puntero y debe coincidir con el tipo de dato de la variable a la que apunta.
	//Tambien es importante inicializar el puntero al momento de la declaracion.
	//Si no se inicializa el puntero, este puede apuntar a cualquier ubicacion de memoria y puede causar currupcion en memoria.

	//nullptr es un valor especial que indica que el puntero no apunta a ninguna ubicacion de memoria valida.
	int* demoPtr = nullptr;
	//Aqui se asigna la direccion de memoria de demoVar al puntero demoPtr


	//para obtener la direccion de una variable se utiliza el operador "&
	demoPtr = &demoVar;

	//Para acceder al valor de un puntero es necesario desreferenciarlo
	cout << "Valor de la variable apuntada: " << *demoPtr << endl;
	//Ubicacion de la variable en memoria
	cout << "Ubicacion en memoria: " << demoPtr << endl;

	cout << "Tamaño del puntero: " << sizeof(demoPtr) << " bits" << endl;

	//Los punteros son mucho mas ligeros que algun objeto puesto que solamente almacenan una direccion en memoria
	PlayerStats* stats{ &player1 };
	cout << "Tamaño del objeto PlayerStats:" << sizeof(player1) << " bits" << endl;
	cout << "Tamaño del puntero que apunta al objeto Player stats: " << sizeof(stats) << " bits" << endl;
}