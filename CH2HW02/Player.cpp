#include "player.h"
#include<iostream>
void Player::printPlayerStatus()
{
    std::cout << "------------------------------------" << std::endl;
    std::cout << "* 현재 능력치" << std::endl;
    std::cout << "닉네임: " << nickname << std::endl;
    std::cout << "레벨: " << "Lv. " << level << std::endl;
    std::cout << "HP: " << HP << std::endl;
    std::cout << "MP: " << MP << std::endl;
    std::cout << "공격력: " << power << std::endl;
    std::cout << "방어력: " << defence << std::endl;
    std::cout << "정확도: " << accuracy << std::endl;
    std::cout << "속도: " << speed << std::endl;
    std::cout << "------------------------------------" << std::endl;
}

Player::Player(std::string nickname)  
{
    job_name = "무직";
    this->nickname = nickname;
    level = 1;
    HP = 100;
    MP = 100;
    power = 0;
    defence = 0;
    accuracy = 0;
    speed = 0;
}