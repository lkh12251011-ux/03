#pragma once
#include <string>

class Player;

class ItemSlot;

class Monster
{
public:
    Monster(std::string Monstername);
    void MonsterStatus();
    virtual void attackPlayer(Player* player);
    virtual int DropItem();
   
    std::string getMonstername();
    int getHP();
    int getAT();
    int getDF();
    int getSP();

   
    void setHP(int HP);
    void setAT(int AT);
    void setDF(int DF);
    void setSP(int SP);
    
    bool isDead();

protected:
    std::string Monstername;
    int HP;
    int AT;
    int SP;
    int DF;
    
};

