#include "Golem.h"
#include "Player.h"
#include <iostream>
using namespace std;

Golem::Golem() :Monster("Golem")
{
	cout << "Golem이 나타났습니다" << endl;
    HP = 500;
	AT = 150;
	SP = 50;
	DF = 100;
}
void Golem::attackPlayer(Player* player)
{
	int damage = AT - player->getDF();

	if (damage < 0)
	{
		damage = 0;
	}
	int hp = player->getHP();
	hp -= damage;
	player->setHP(hp);
	cout << Monstername << "이(가) 공격합니다!" << endl;
	cout << player->getnickname() << "(이)가" << damage << " 데미지를 받았습니다!" << endl;
	cout << player->getnickname() << "HP: " << hp << endl;
}
