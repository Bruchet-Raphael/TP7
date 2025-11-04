#include <iostream>
#include <random>
#include "Pile.h"

int main()
{
	srand(time(0));
	int depile;
	pile_entier a(7);
	for (int i = 0; i < 50; i++)
	{
		if (a.pleine() != 1)
		{
			a.empile(rand() % 101);
		}
		else {
			std::cout << "La pile et pleine" << std::endl;
			break;
		}
		
	}
	for (int i = 0; i < 120; i++)
	{
		if (a.vide() != 1)
		{
			std::cout << a.depile() << std::endl;
		}
		else {
			std::cout << "La pile et vide" << std::endl;
			break;
		}
	}
}