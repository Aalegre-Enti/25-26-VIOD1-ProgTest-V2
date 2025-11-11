// EjerciciosClase.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#define ARRAY_MAX 100
#define ARRAY_MAX_X 10
#define ARRAY_MAX_Y 20


int main()
{
	char letra;
	std::cin >> letra;

	int numero = (int)letra;


	int pepito[ARRAY_MAX];

	for (size_t i = 0; i < ARRAY_MAX; i++)
	{
		pepito[i] = 100;
	}

	int pepito2[] = { 0,0,-10,0,50,0 };


	char pepitoMatriz[ARRAY_MAX_X][ARRAY_MAX_Y];

	int width = 5;
	int height = 5;
	
	for (size_t i = 0; i < width; i++)
	{
		for (size_t j = 0; j < height; j++)
		{
			pepitoMatriz[i][j] = '#';
		}
	}




	for (size_t i = 0; i < ARRAY_MAX_X; i++)
	{
		for (size_t j = 0; j < ARRAY_MAX_Y; j++)
		{
			std::cout << pepitoMatriz[i][j];
		}
	std::cout << "\n";
	}

	//hola
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
