// Main.cpp

#include <iostream>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include "Monster.h"
#include "Robbery.h"
#include "Golem.h"
#include "Dragon.h"
#include "Item.h"
#include "Itemlist.h"
#include "Inventory.h"
using namespace std;

int main()
{
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int selectJob = 0;
    string nickname;
    Itemlist itemlist;
   
    itemlist.getItemlist();

    Player* player = nullptr;



    cout << "닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++)
    {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";
    cin >> selectJob;

    switch (selectJob)
    {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return 1;
    }


    cout << "기본포션지급" << endl;

    player->PlayerStatus();

    player->inventory.AddItem(1, 5);
    player->inventory.AddItem(2, 5);


    Monster* monster = nullptr;
    int choice = 0;
    int Way = 0;
    int selectWay = 0;
    int SelectItem = 0;

    while (true)
    {
        cout << "선택지를 골라주세요" << endl;
        cout << "1.훈련 2.스탯 3.모험떠나기 4.인벤토리 5.게임종료 " << endl;
        cin >> choice;
        if (choice == 5)
        {
            cout << "게임종료" << endl;
            break;
        }
        switch (choice)
        {
        case 1:
            player->training();
            continue;
        case 2:
            player->PlayerStatus();
            continue;
        case 3:
            cout << "모험떠나기" << endl;
            break;
        case 4:
            cout << "인벤토리" << endl;
            player->inventory.PrintAllItems(itemlist);
            while (true)
            {
                cout << "0.선택지 1.HP포션 버리기 2.MP포션 버리기" << endl;
                cin >> SelectItem;
                if (SelectItem == 0)
                {
                    cout << "선택지로 돌아갑니다" << endl;
                    break;
                }
                switch (SelectItem)
                {
                case 1:
                    if (player->inventory.GetItemCount(1) == 0)
                    {
                        cout << "남은 HP포션이 없습니다" << endl;
                        player->inventory.RemoveItem(1, 1);
                        continue;
                    }
                    cout << "HP포션 1개를 버리셨습니다" << endl;
                    player->inventory.RemoveItem(1, 1);
                    break;
                case 2:
                    if (player->inventory.GetItemCount(2) == 0)
                    {
                        cout << "남은 MP포션이 없습니다" << endl;
                        player->inventory.RemoveItem(2, 1);
                        continue;
                    }
                    cout << "MP포션 1개를 버리셨습니다" << endl;
                    player->inventory.RemoveItem(2, 1);
                    break;
                default:
                    cout << "잘못된 선택입니다." << endl;
                }
            }
            continue;
        }
        cout << "1.직진 2.오른쪽 3.왼쪽 4.캠프로 돌아가기" << endl;
        cin >> selectWay;
        if (selectWay == 4)
        {
            cout << "캠프로 돌아갑니다" << endl;
            continue;
        }
        switch (selectWay)
        {
        case 1:
            monster = new Robbery();
            monster->MonsterStatus();
            break;
        case 2:
            monster = new Golem();
            monster->MonsterStatus();
            break;
        case 3:
            monster = new Dragon();
            monster->MonsterStatus();
            break;

        }

        while (true)
        {
            if (monster->isDead())
            {
                cout << "다음 행선지를 골라주세요" << endl;
                break;
            }
            cout << "0.도망 1.공격 2.스킬사용 3.HP포션 4.MP포션" << endl;
            cin >> Way;

            if (Way == 0)
            {
                cout << "도망쳤습니다." << endl;
                break;
            }
            switch (Way)
            {
            case 1:
            {
                if (monster->getSP() <= player->getSP())
                {
                    player->attackMonster(monster);

                    monster->attackPlayer(player);
                    player->getHP();

                }

                else
                {
                    monster->attackPlayer(player);
                    player->getHP();

                    if (player->getHP() <= 0)
                    {
                        cout << "플레이어가 사망했습니다..." << endl;
                        return 0;
                    }
                    player->attackMonster(monster);
                }
                if (monster->isDead())
                {
                    int drop = monster->DropItem();

                    player->inventory.AddItem(drop, 1);

                    Item dropItem = itemlist.getItemID(drop);

                    cout << dropItem.getItemname() << "을 획득했습니다!" << endl;

                    break;
                }
                if (player->getHP() <= 0)
                {
                    cout << "플레이어가 사망했습니다..." << endl;
                    return 0;
                }
                break;
            }
            break;
            case 2:
            {
                if (player->getMP() < 50)
                {
                    cout << "마나가 부족합니다" << endl;
                    continue;
                }

                player->Skill(monster);
                monster->attackPlayer(player);
                player->getHP();

                if (player->getHP() <= 0)
                {
                    cout << "플레이어가 사망했습니다..." << endl;
                    return 0;
                }
                break;
            }
            case 3:
                player->UseHPPotion(itemlist,1);
                break;
            case 4:
                player->UseMPPotion(itemlist,1);
                break;
            }
        
        }


    }
    if (player != nullptr)
        delete player;

    return 0;
}
