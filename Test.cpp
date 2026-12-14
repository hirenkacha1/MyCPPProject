#include <iostream>
#include "Player.h"

using namespace std;

void printProperty(Player hero)
{
	cout << hero.getName() << " " << hero.getHealth();
}

int main()
{
	Player hero("Ada", 100);
	printProperty(hero);
	hero.takeDamage(10);
	printProperty(hero);
}

