#include <iostream>
using namespace std;

void incrementInt(int *x)
{
	// Incrementa el valor de la variable
	(*x)++;
	cout << "value = " << *x << endl;
}

int main()
{
	int score = 5;
	incrementInt(&score);


	return 0;
}