#pragma once
#include "Player.h"

class Warrior : public Player
{
public:

	Warrior(std::string nickname);
	~Warrior() {};
	void attack() override;
};