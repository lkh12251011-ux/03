#include "Dragon.h"
#include "Player.h"
#include <iostream>
using namespace std;


Dragon::Dragon() :Monster("Dragon")
{ 
 cout << "Dragon이 나타났습니다" << endl;
 HP = 1000;
 AT = 2000;
 SP = 300;
 DF = 500;
}
void Dragon::attackPlayer(Player* player)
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