#pragma once
#include "Monster.h"

class Player;

class Dragon:public Monster
{
public:
	Dragon();
	void attackPlayer(Player* player)override;
};

