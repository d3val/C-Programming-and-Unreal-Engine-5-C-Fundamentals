#include <iostream>
using namespace std;

void ConstAndPointers()
{
	int x{ 10 }, y{ 20 };

	const int* ptr1{ &x }; //puntero a un entero constante
	//*ptr1 = 30; //no se puede modificar el valor de la variable a la que apunta el puntero

	cout << "x = " << x << " y = " << y << endl;
	cout << "Valor del puntero: " << *ptr1 << endl;
	cout << "Direccion de memoria del puntero: " << ptr1 << endl;

	ptr1 = &y; //se puede cambiar la diureccion de memoria a la que apunta el puntero
	cout << "x = " << x << " y = " << y << endl;
	cout << "Valor del puntero: " << *ptr1 << endl;
	cout << "Direccion de memoria del puntero: " << ptr1 << endl;

	//Al realizar el cambio de direccion, el valor de la variable y no se ve afectado.
	//El hecho de ser constante solamente impide que el valor del puntero sea modificado.
	//no que la variable a la que apunta sea constante.
	y = 100;
	cout << "x = " << x << " y = " << y << endl;
	cout << "Valor del puntero: " << *ptr1 << endl;
	cout << "Direccion de memoria del puntero: " << ptr1 << endl;

	//A diferencia del puntero a un entero constante, 
	//un puntero constante a un entero no puede cambiar la direccion de memoria a la que apunta.
	int* const ptr2{ &x }; //puntero constante a un entero
	//ptr2 = &y;
	*ptr2 = 30;
	cout << "x = " << x << " y = " << y << endl;
	cout << "Valor del puntero: " << *ptr2 << endl;
	cout << "Direccion de memoria del puntero: " << ptr2 << endl;

	const int* const ptr3{ &x }; //puntero constante a un entero constante
	//Ni el valor del puntero ni la direccion de memoria a la que apunta pueden ser modificados.
	//ptr3= &y;
	//*ptr3 = 30;
}