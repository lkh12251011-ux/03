#include "Player.h"
#include "Monster.h"
#include "Item.h"
#include "Inventory.h"
#include "Itemlist.h"
#include <iostream>
#include <string>
using namespace std;

Player::Player(string nickname)

	: nickname(nickname)
	, Level(1)
	, HP(50)
	, MP(50)
	, AT(10)
	, DF(30)
	, SP(10)
	, SD(20)
{
}

string Player::getjobname()
{
	return jobname;
}

string Player::getnickname()
{
	return nickname;
}

int Player::getLevel()
{
	return Level;
}

int Player::getHP()
{
	return HP;
}

int Player::getMP()
{
	return MP;
}

int Player::getAT()
{

	return AT;
}

int Player::getDF()
{
	return DF;
}

int Player::getSP()
{
	return SP;
}
int Player::getSD()
{
	return SD;
}
void Player::setnickname(string nickname)
{
	this->nickname = nickname;
}

void Player::setHP(int HP)
{
	this->HP = HP;
}

void Player::setMP(int MP)
{
	this->MP = MP;
}

void Player::setAT(int AT)
{
	this->AT = AT;
}

void Player::setDF(int DF)
{
	this->DF = DF;
}

void Player::setSP(int SP)
{
	this->SP = SP;
}
void Player::setSD(int SD)
{
	this->SD = SD;
}

void Player::PlayerStatus()
{
	cout << "스탯" << endl;
	cout << "이름: " << nickname << endl;
	cout << "직업: " << jobname << endl;
	cout << "Level: " << Level << endl;
	cout << "HP: " << HP << endl;
	cout << "MP: " << MP << endl;
	cout << "공격력: " << AT << endl;
	cout << "방어력: " << DF << endl;
	cout << "속도: " << SP << endl;
	
}
void Player::training()
{
	Level += 1;
	AT += 2;
	HP += 10;
	SP += 1;
	MP += 5;

	cout << "훈련을 했습니다!" << endl;
	cout << "공격력 +2" << endl;
	cout << "HP +10" << endl;
	cout << "MP + 10" << endl;
	cout << "속도 +1" << endl;
}
void Player::UseHPPotion(Itemlist& itemlist,int count)
{
	if (itemlist.getItemID(1).getID() == 0)
	{
		cout << "HP포션이 없습니다" << endl;
		return;
	}

	Item item = itemlist.getItemID(1);

	HP += item.getValue();

	cout << "HP포션을 사용했습니다" << endl;
	cout << "HP: " << HP << endl;
	
	inventory.RemoveItem(1, count);
}
void Player::UseMPPotion(Itemlist& itemlist, int count)
{
	if (itemlist.getItemID(2).getID() == 0)
	{
		cout << "MP포션이 없습니다" << endl;
		return;
	}

	Item item = itemlist.getItemID(2);

	MP += item.getValue();

	cout << "MP포션을 사용했습니다" << endl;
	cout << "MP: " << MP << endl;
	
	inventory.RemoveItem(2, count);
}
void Player::attack(int damage)
{
	HP -= damage;
	cout << nickname << damage << "만큼 피해를 입혔습니다" << endl;

}
void Player::attackMonster(Monster* monster)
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
	
	if (monster->isDead())
	{
		cout << "몬스터를 처치했습니다!" << endl;

	}
}
