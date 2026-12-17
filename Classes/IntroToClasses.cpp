#include <iostream>

class GameStats
{

	//Una clase esta compuesta por atributos y metodos.
	//A diferencia de otros lenguajes, en C++ se declaran los modificadores de acceso por "secciones". 
	//Todas las variables y funcione que se declaren despues de un modificador de acceso, tendran ese modificador de acceso
public:

	//Declaración e implementacion de un constructor.
	//Un constructor sin parámetros es el constructor por defecto.
	GameStats()
	{
		currentLevel = 1;
	}

	//Declaración e implementacion común de una funcion de la clase.
	void setCurrentLevel(int level)
	{
		currentLevel = level;
	}

	//También es posible declarar una funcion e implementarla fuera de la clase.
	int getCurrentLevel();

private:
	int currentLevel;
};

/*
* Los constructores tambien pueden ser implementados fuera de la clase, de la misma manera que las funciones.
GameStats::GameStats()
{
	currentLevel = 1;
}*/

//Implementación de la función fuera de la clase.
//Es necesario especificar el nombre de la clase a la que pertenece la función, seguido del operador de resolución de ámbito (::).
int GameStats::getCurrentLevel()
{
	return currentLevel;
}

static int Intro()
{
	//Instanciando un objeto de la clase GameStats.
	GameStats player1; //Usa el constructor por defecto.
	//Instanciando un objeto de la clase GameStats en el heap.
	GameStats* player2 = new GameStats;

	std::cout << "Player 1 current level: " << player1.getCurrentLevel() << std::endl;
	std::cout << "Player 2 current level: " << player2->getCurrentLevel() << std::endl;

	player1.setCurrentLevel(5);
	player2->setCurrentLevel(10);

	std::cout << "Player 1 current level: " << player1.getCurrentLevel() << std::endl;
	std::cout << "Player 2 current level: " << player2->getCurrentLevel() << std::endl;
	return 0;
}
