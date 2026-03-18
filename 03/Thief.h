#pragma once
#include "Player.h"
#include <string>

class Monster;

class Thief : public Player
{
public:
	Thief(std::string nickname);
	void attackMonster(Monster* monster)override;
	void Skill(Monster* monster);
};


