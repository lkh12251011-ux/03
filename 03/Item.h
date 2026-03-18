#pragma once

#include <string>

class Item
{
public:
    Item();
    Item(int ID, const std::string& Itemname, int Value);

    const std::string& getItemname() const;
    int getID() const;
    int getValue() const;
    void Clear()
    {
        ID_ = 0;
        Itemname_= "";
        Value_ = 0;
    }

private:
    std::string Itemname_;
    int ID_;
    int Value_;
};

