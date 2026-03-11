#pragma once
#include "Player.h"

class Magician : public Player
{
public:
	Magician(std::string nickname);
	~Magician() {};
	void attack() override;
};