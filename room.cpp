#include "room.h"
#include <string>
#include <iostream>

Room::Room(int number, std::string type, double price) : number_(number), type_(type), price_(price) {
	if (number < 0) {
		throw std::invalid_argument("Invalid room number: " + std::to_string(number));
	}
	if (price < 0) {
		throw std::invalid_argument("Invalid room price: " + std::to_string(price)	);
	}
}

const int& Room::getNumber() const {
	return this->number_;
}
const std::string& Room::getType() const {
	return this->type_;
}
const double& Room::getPrice() const {
	return this->price_;
}
void Room::changePrice(double newPrice) {
	price_ = newPrice;
}

std::ostream& operator<<(std::ostream& os, const Room& r) {
	os << "Room Number: " << r.getNumber() << "; Type: " << r.getType() << "; Price: " << r.getPrice() << std::endl;
	return os;
}