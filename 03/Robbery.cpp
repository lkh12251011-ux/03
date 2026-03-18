#include "Robbery.h"
#include "Player.h"
#include <iostream>
using namespace std;

Robbery::Robbery() : Monster("Robbery")
{
    cout << "Robbery가 나타났습니다" << endl;
	HP = 300;
	AT = 70;
	SP = 100;
	DF = 20;
}
void Robbery::attackPlayer(Player* player)
{
	int damage = AT - player->getDF();

	if (damage < 0)
	{
		damage = 0;
	}
	int hp = player->getHP();
	hp -= damage;
	player->setHP(hp);;
	cout << Monstername << "이(가) 단검으로 공격합니다!" << endl;
	cout << player->getnickname()<< "(이)가" << damage << " 데미지를 받았습니다!" << endl;
	cout << player->getnickname() << "HP: " << hp << endl;
}
