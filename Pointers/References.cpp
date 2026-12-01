#include <iostream>
using namespace std;
void References()
{
	int x{ 5 }, y{ 10 };
	int* ptr{ &x };
	int& xRef{ x }; //referencia a la variable. Deben ser inicializadas al declararse.

	cout << "x: " << x << endl;
	cout << "xRef: " << xRef << endl;
	cout << "ptr: " << *ptr << endl;

	x = 20;
	cout << "x: " << x << endl;
	cout << "xRef: " << xRef << endl;
	cout << "ptr: " << *ptr << endl;

	//Al modificar el valor de la referencia, se modifica el valor de la variable a la que apunta.
	xRef = 30;
	cout << "x: " << x << endl;
	cout << "xRef: " << xRef << endl;
	cout << "ptr: " << *ptr << endl;

	//No es posible modificar la referencia una vez inicializada.
	//xRef = &y; // Error: no se puede reasignar una referencia

	ptr = &y;
	cout << "x: " << x << endl;
	cout << "xRef: " << xRef << endl;
	cout << "ptr: " << *ptr << endl;
}