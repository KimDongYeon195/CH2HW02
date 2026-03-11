#pragma once
#include "Player.h"

class Archer : public Player 
{
public:
	Archer(std::string nickname);
	~Archer() {};

	void attack() override;
};