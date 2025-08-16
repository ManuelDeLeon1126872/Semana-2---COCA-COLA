// Semana 2 - COCA COLA.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
using namespace std;

int main()
{
	int numeros;

	for (int i = 1; i < 101; i++)
	{
		if (i % 3 == 0 && i % 5 != 0) {
			cout << "COCA\n";
		}
		else if (i % 5 == 0 && i % 3 != 0)
		{
			cout << "COLA\n";
		}
		else if (i % 3 == 0 && i % 5 == 0)
		{
			cout << "COCA COLA\n";
		}
		else
		{
			cout << i << "\n";
		}
	}
}