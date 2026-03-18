#pragma once
#include "Player.h"
#include <string>

class Monster;

class Magician : public Player
{
public:
	Magician(std::string nickname);
	void attackMonster(Monster* monster)override;
	void Skill(Monster* monster);

};

