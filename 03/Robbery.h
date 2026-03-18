#pragma once
#include "Monster.h"

class Player;

class Robbery : public Monster
{
public:
	Robbery();

	void attackPlayer(Player* player) override;

};

