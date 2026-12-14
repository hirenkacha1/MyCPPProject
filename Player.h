#pragma once
#include <string>
using namespace std;
class Player
{
private:
	string name;
	int health;

public:
	Player(string n, int h)
	{
		name = n;
		health = 100;
	}

	string getName()
	{
		return name;
	}

	int getHealth()
	{
		return health;
	}

	void takeDamage(int val);
};

