#include <iostream>
using namespace std;

struct GameStats
{
	int currentLevel = 3;

	int getCurrentLevel()
	{
		return currentLevel;
	}
};

int IntroToArrowOperator()
{
	GameStats* gameStats = new GameStats();

	cout << (*gameStats).getCurrentLevel() << endl;

	// Otra forma de acceder a los miembros de un objeto a través de un puntero es usando el operador "->"
	cout << gameStats->getCurrentLevel() << endl;


	return 0;
}