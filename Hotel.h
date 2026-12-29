#pragma once
#include "room.h"
#include <string>
#include <deque>
class Hotel
{
private:
	std::string  Id_;
	std::string Name_;
	std::string city_;
	std::deque<Room> rooms_;
public:
	Hotel(std::string id, std::string name, std::string city, std::deque<Room> rooms_);
	const std::string& getId() const;
	const std::string& getName() const;
	const std::string& getCity() const;
	const std::deque<Room>& getRooms() const;
	void addRoom(const Room& room);
	void removeRoom(const Room& room);

//AFFICHAGE
	friend std::ostream& operator<<(std::ostream& os, const Hotel& h);
};

