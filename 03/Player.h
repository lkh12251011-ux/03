#pragma once
#include <string>
#include "Inventory.h"
class Monster;
class Itemlist;

class Player
{
public:
    Player(std::string nickname);
    
    Inventory<int> inventory;

    virtual void attackMonster(Monster* monster) = 0;
    virtual void Skill(Monster* monster) = 0;
    void attack(int damage);
    void PlayerStatus(); 
    void training();
    void UseHPPotion(Itemlist& itemlist, int count);
    void UseMPPotion(Itemlist& itemlist, int count);
    
    

    std::string getjobname();
    std::string getnickname();
    int getLevel();
    int getHP();
    int getMP();
    int getAT();   
    int getDF();
    int getSP();
    int getSD();
  

    void setnickname(std::string nickname);
    void setHP(int HP);
    void setMP(int MP);
    void setAT(int AT);
    void setDF(int DF);
    void setSP(int SP);
    void setSD(int SD);
   

protected:
    std::string jobname;
    std::string nickname;
    int Level;
    int HP;
    int MP;
    int AT;
    int DF;
    int SP;
    int SD;
    
};
