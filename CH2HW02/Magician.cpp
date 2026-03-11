#include "Magician.h"
#include <iostream>

Magician::Magician(std::string nickname) : Player(nickname)
{
	job_name = "마법사";
	std::cout << "마법사 전직 완료!!" << std::endl;
	MP = 80;
	std::cout << "현재 MP: " << MP << std::endl;
}
void Magician::attack()
{
	std::cout << "마법진을 생성합니다...!" << std::endl << "영창을 시작합니다...!" << std::endl;
}
