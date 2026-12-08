#include <iostream>
using namespace std;

void Swap(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}

void InputScores(int& x, int& y, int& z)
{
	cout << "Enter three scores: ";
	cin >> x >> y >> z;  
}

float Average(int a, int b, int c)
{
	return (a + b + c) / 3.0;
}


int FunctionsAndReferences()
{
	int score1, score2, score3;

	int x = 5;
	int y = 10;
	cout << "x = " << x << ", y = " << y << endl;
	Swap(x, y);
	cout << "x = " << x << ", y = " << y << endl;

	InputScores(score1, score2, score3);

	//Debido a que la funcion InputScores recibe referencias,
	//los valores de score1, score2 y score3 se actualizan en la funcion
	//La ventaja de esto es que no se crea una copia de las variables,
	//lo que ahorra memoria y tiempo de ejecucion
	cout << "Scores entered: " << score1 << ", " << score2 << ", " << score3 << endl;
	cout << "Average: " << Average(score1, score2, score3) << endl;

	return 0;
}