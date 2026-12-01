#include <iostream>
using namespace std;


void VoidPointers()
{
	int i = 2;
	double d = 3.14;

	//Un puntero void es un puntero que puede apuntar a cualquier tipo de dato, pero no se puede desreferenciar directamente.
	void* ptr = &i;
	ptr = &d;

	//No es posible desreferenciar un puntero void, ya que no se conoce el tipo de dato al que apunta.
	//*ptr = 5.0; 

	//Para desreferenciar un puntero void, es necesario hacer un cast al tipo de dato al que apunta.
	double y = *(double*)ptr;
	cout << y << endl;
}