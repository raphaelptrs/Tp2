#include "Client.h"
#include <iostream>

Client::Client(std::string id, std::string lastname, std::string firstname): id_(id), lastName_(lastname), firstName_(firstname) {}

const std::string& Client::getId() const {
	return this->id_;
}
const std::string& Client::getFirstName() const {
	return this->firstName_;
}
const std::string& Client::getLastName() const {
	return this->lastName_;
}

std::ostream& operator<<(std::ostream& os, const Client& c) {
	os << "Client ID: " << c.getId() << ", Name: " << c.getFirstName() << " " << c.getLastName();
	return os;
}