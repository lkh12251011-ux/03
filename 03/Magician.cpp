#include "Magician.h"
#include "Monster.h"
#include <iostream>
using namespace std;


Magician::Magician(string nickname) : Player(nickname)
{
	jobname = "법사";
	cout << "마법사로 전직했습니다" << endl;
	Level = 1;
	HP = 50;
	MP = 100;
	AT = 125;
	DF = 50;
	SP = 30;
	SD = 250;
}
void Magician::attackMonster(Monster* monster)
{
	int damage = AT - monster->getDF();

	if (damage < 0)
	{
		damage = 0;
	}
	int hp = monster->getHP();
	hp -= damage;
	monster->setHP(hp);

	cout << nickname << "의 공격!" << endl;
	cout << monster->getMonstername() << "(이)가" << damage << " 데미지를 받았습니다!" << endl;
	cout << monster->getMonstername() << "HP: " << hp << endl;

	if (monster->isDead())
	{
		cout << "몬스터를 처치했습니다!" << endl;
	}
}
void Magician::Skill(Monster* monster)
{
	MP -= 50;
	cout << nickname << "이(가) 파이어볼을 사용했습니다!" << endl;
	cout << "50MP소모" << endl;
	cout << "MP: " << MP << endl;
	int damage = AT * 2 - monster->getDF();

	if (damage < 0)
	{
		damage = 0;
	}
	int hp = monster->getHP();
	hp -= damage;
	monster->setHP(hp);

	cout << monster->getMonstername() << "(이)가" << damage << " 데미지를 받았습니다!" << endl;
	cout << monster->getMonstername() << "HP: " << hp << endl;

	if (monster->isDead())
	{
		cout << "몬스터를 처치했습니다!" << endl;
	}

}
