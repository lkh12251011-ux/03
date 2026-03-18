#pragma once
#include "Item.h"
#include <map>

class Itemlist
{
public:
	void getItemlist();
	Item getItemID(int ID);

private:
	std::map<int, Item> ItemList;
};
