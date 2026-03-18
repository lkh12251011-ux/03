#pragma once
#include "Player.h"
#include <string>

class Monster;

class Archer : public Player
{
public:
	Archer(std::string nickname);
	void attackMonster(Monster* monster)override;
	void Skill(Monster* monster);

};