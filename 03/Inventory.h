#pragma once
#include <map>
#include <iostream>
#include "Itemlist.h"

class Item;

template <typename T>

class Inventory
{
public:
	Inventory(int capacity = 10)
	{
		capacity_ = capacity;

	}
	~Inventory() = default;


	void AddItem(T ID,int count)
	{
		if (Items.size() >= capacity_)
		{
			std::cout << "인벤토리가 가득 찼습니다" << std::endl;
			return;
		}
		Items[ID] += count;
	}
	void RemoveItem(T ID, int count)
	{
		if (Items.find(ID) != Items.end())
		{
			Items[ID] -= count;

			if (Items[ID] <= 0)
			{
				Items.erase(ID);
			}
			
		}
		if (Items.size() == 0)
		{
			std::cout << "인벤토리가 비었습니다" << std::endl;
		}
	}
	int GetSize() const
	{
		return Items.size();
	}
	int GetCapacity() const
	{
		return capacity_;
	}
	void PrintAllItems(Itemlist& itemlist) const
	{
		for (const std::pair<const T, int>& i : Items)
		{
			const Item& item = itemlist.getItemID(i.first);

			std::cout << item.getItemname() << ":" << i.second << std::endl;
		}
	} 
	int GetItemCount(T ID) const
	{
		auto it = Items.find(ID);

		if (it == Items.end())
		{
			return 0;
		}

		return it->second;
	}
private:
	std::map<T,int> Items;
	int capacity_;
	int Size_;

};

