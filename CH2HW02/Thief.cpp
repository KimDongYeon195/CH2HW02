#include "Thief.h"
#include <iostream>

Thief::Thief(std::string nickname) : Player(nickname)
{
	job_name = "도적";
	std::cout << "도적 전직 완료!!" << std::endl;
	speed = 80;
	std::cout << "현재 speed: " << speed << std::endl;
}
void Thief::attack() 
{
	std::cout << "어딜 보고있는거지...?" << std::endl << "느려...!" << std::endl;
}
