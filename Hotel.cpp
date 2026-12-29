#include "Hotel.h"
#include "room.h"
#include<iostream>
#include <deque>

Hotel::Hotel(std::string id, std::string name, std::string city, std::deque<Room> rooms) : Id_(id), Name_(name), city_(city),rooms_(rooms) {}

const std::string& Hotel::getId() const {
	return this->Id_;
}
const std::string& Hotel::getName() const {
	return this->Name_;
}
const std::string& Hotel::getCity() const {
	return this->city_;
}
const std::deque<Room>& Hotel::getRooms() const {
	return rooms_;
}
void Hotel::addRoom(const Room&	 room) {
	rooms_.emplace_back(room);
}

void Hotel::removeRoom(const Room& room) {
	rooms_.erase(
		std::remove_if(rooms_.begin(), rooms_.end(),
			[&room](const Room& r) { return r.getNumber() == room.getNumber(); }),
		rooms_.end());
}


std::ostream& operator<<(std::ostream& os, const Hotel& h) {
	os << "Hotel ID: " << h.getId() << "; Hotel Name: " << h.getName() << "; City: " << h.getCity() << std::endl;
	os << "\nRooms :";
	for (const std::string type : { "single", "double", "suite" }) {
		os << "\n  " << type << " :";
		for (const auto& room : h.getRooms()) {
			if (room.getType() == type)
				os << "\n       - " << room ;
		}
	}
	return os;
}