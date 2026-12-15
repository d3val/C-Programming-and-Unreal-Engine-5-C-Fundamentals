#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;



//Guess the number between 1 and 50
//If the gueess is too low, print "Too low"
//If the guess is too high, print "Too high"
//Keep track of the number of guesses and print it at the end
//If guess is correct, print "You guessed it in X guesses!" where X is the number of guesses
int main()
{
	int* secretNumber = nullptr;
	int* dificultyLevel = new int(0);
	int* dificultyOffset = new int(0);

	while (*dificultyLevel > 4 || *dificultyLevel < 1) {
		cout << "Select dificulty level: \n1: easy\n2: medium\n3: hard " << endl;
		cin >> *dificultyLevel;
	}

	if (*dificultyLevel == 3)
	{
		*dificultyOffset = 50;
	}
	else if (*dificultyLevel == 2)
	{
		*dificultyOffset = 25;

	}
	else
	{
		*dificultyOffset = 0;
	}

	srand(time(0));

	secretNumber = new int(rand() % (50 + *dificultyOffset) + 1);

	int* answer = new int(0);
	int* guessCount = new int(0);

	while (*answer != *secretNumber)
	{
		cout << "Guess the number between 1 and " << 50 + *dificultyOffset << ": ";

		cin >> *answer;
		(*guessCount)++;

		if (*answer < *secretNumber)
		{
			cout << "Too low!" << endl;
		}
		else if (*answer > *secretNumber)
		{
			cout << "Too high!" << endl;
		}
		else
		{
			cout << "You guessed it in " << *guessCount << " guesses!" << endl;
		}
	}
}