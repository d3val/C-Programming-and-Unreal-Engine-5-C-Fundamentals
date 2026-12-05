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

	cout << "Scores entered: " << score1 << ", " << score2 << ", " << score3 << endl;
	cout << "Average: " << Average(score1, score2, score3) << endl;
}