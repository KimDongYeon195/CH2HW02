#include <iostream>
#include <string>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"

int main(void)
{
    Player* player = nullptr; //Player 메모리주소값 밀어버리기

    std::string jobname[] = { "전사","마법사","도적","궁수" };
    int Num = 0;
    std::string nickname;

    std::cout << "당신의 이름을 정해주세요!: ";
    std::cin >> nickname;
    std::cout << std::endl << "직업을 선택하세요! " << std::endl;
    std::cout << "--------------- ";
    for (int i = 0; i < 4; i++)
    {
        std::cout << (i + 1) << "." << jobname[i];
    }
    std::cout << " ---------------" << std::endl;
    std::cout << "선택: ";
    std::cin >> Num;


    switch (Num)
    {
    case 1:
        player = new Warrior(nickname); 
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        std::cout << "잘못된 입력입니다." << std::endl;
        return 1;
    }

    player->attack(); 
    player->printPlayerStatus(); 

    if (player != nullptr)
        delete player;

    return 0;
}


