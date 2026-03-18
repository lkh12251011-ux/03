#pragma once
#include "Player.h"
#include <string>

class Monster;

class Warrior : public Player
{
public:
	Warrior(std::string nickname);
	void attackMonster(Monster* monster)override;

	void Skill(Monster* monster);
};

