#pragma once
#include "Player.h"

class Thief : public Player
{
public:
	Thief(std::string nickname);
	~Thief() {};
	void attack() override;
};
