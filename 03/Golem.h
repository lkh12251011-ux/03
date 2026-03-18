#pragma once
#include "Monster.h"

class Player;

class Golem : public Monster
{
public:
	Golem();
	void attackPlayer(Player* player) override;

};

