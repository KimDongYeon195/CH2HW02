#include "Archer.h"
#include <iostream>

Archer::Archer(std::string nickname) : Player(nickname)
{
	job_name = "궁수";
	std::cout << "궁수 전직 완료!!" << std::endl;
	accuracy = 80;
	std::cout << "현재 accuracy: " << accuracy << std::endl;
}
void Archer::attack()
{
	std::cout << "이 화살로 구름을 뚫었어" << std::endl << "피할 수 있겠어?!" << std::endl;
}
