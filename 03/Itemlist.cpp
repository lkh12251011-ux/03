#include "Itemlist.h"
#include "Inventory.h"

void Itemlist::getItemlist()
{
    ItemList[1] = Item(1, "HP포션", 50);
    ItemList[2] = Item(2, "MP포션", 50);
    ItemList[3] = Item(3, "머리방어구", 10);
    ItemList[4] = Item(4, "몸통방어구", 20);
    ItemList[5] = Item(5, "팔방어구", 10);
    ItemList[6] = Item(6, "다리방어구", 15);
    ItemList[7] = Item(7, "검", 25);
}
Item Itemlist::getItemID(int ID)
{
    return ItemList[ID];
}