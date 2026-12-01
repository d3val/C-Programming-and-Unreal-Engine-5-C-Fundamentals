#include <iostream>
using namespace std;

void ArraysAndPointers()
{
	//Los array son punteros constantes, es decir, no se puede cambiar la direccion de memoria a la que apunta el puntero.
	int array[]{ 1, 2, 3, 4, 5 };

	cout << array << endl;
	cout << &array[0] << endl;

	int* ptr{ array };
	cout << ptr << endl;
	cout << *ptr << endl;
	cout << ptr[4] << endl;

}