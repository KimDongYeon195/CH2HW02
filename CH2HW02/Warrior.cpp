#include "Warrior.h"
#include <iostream>

Warrior::Warrior(std::string nickname) : Player(nickname)

{
	job_name = "전사";
	std::cout << "전사 전직 완료!!" << std::endl;
	HP = 80;
	std::cout << "현재 HP: " << HP << std::endl;
}
void Warrior::attack()
{
	std::cout << "용사의 검이 빛나기 시작합니다...!" << std::endl;
}
;