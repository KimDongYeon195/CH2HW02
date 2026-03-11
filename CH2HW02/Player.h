#pragma once
#include <string>

class Player  
{
protected:
	std::string job_name; 
	std::string	nickname;
	int level = 1;
	int HP = 100;
	int MP = 100;
	int power = 0;
	int defence = 0;
	int accuracy = 0;
	int speed = 0;

public:

	Player(std::string nickname);  
	virtual ~Player() {};

	virtual void attack() = 0; 
	void printPlayerStatus(); 

	std::string getjobname;
	std::string	getnickname;
	int getlevel() {}; 
	int getHP() {};
	int getMP() {};
	int getpower() {};
	int getdefence() {};
	int getaccuracy() {};
	int getspeed() {};
};
