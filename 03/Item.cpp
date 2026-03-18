#include "Item.h"

Item::Item()
{
    ID_ = 0;
    Itemname_ = "";
    Value_ = 0;
}

Item::Item(int ID, const std::string& Itemname, int Value)
{
    ID_ = ID;
    Itemname_ = Itemname;
    Value_ = Value;
}

const std::string& Item::getItemname() const
{
    return Itemname_;
}

int Item::getID() const
{
    return ID_;
}

int Item::getValue() const
{
    return Value_;
}