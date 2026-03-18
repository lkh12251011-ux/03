#include "Monster.h"
#include "Player.h"
#include <iostream>
using namespace std;

Monster::Monster(string name)

    : Monstername(name)
    , HP(200)
    , AT(30)
    , DF(30)
    , SP(30)
{
}
void Monster::attackPlayer(Player* player)
{
    int damage = AT - player->getDF();

    if (damage < 0)
    {
        damage = 0;
    }
    int hp = player->getHP();
    hp -= damage;
    player->setHP(hp);

    cout << Monstername << "의 공격!" << endl;
    cout << player->getnickname() << "(이)가" << damage << " 데미지를 받았습니다!" << endl;
}
int Monster::getHP()
{
    return HP;
}
void Monster::setHP(int HP)
{
    this->HP = HP;
}
int Monster::getAT()
{
    return AT;
}
void Monster::setAT(int AT)
{
    this->AT = AT;
}
int Monster::getDF()
{
    return DF;
}
void Monster::setDF(int DF)
{
    this->DF = DF;
}
int Monster::getSP()
{
    return SP;
}
void Monster::setSP(int SP)
{
    this->SP = SP;
}
bool Monster::isDead()
{
    return HP <= 0;
}
std::string Monster::getMonstername()
{
    return Monstername;
}
void Monster::MonsterStatus()
{
    cout << "이름: " << Monstername << endl;
    cout << "HP: " << HP << endl;
    cout << "공격력: " << AT << endl;
    cout << "방어력: " << DF << endl;
    cout << "속도: " << SP << endl;
}
int Monster::DropItem()
{
    return 1;
}