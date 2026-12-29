#pragma once
#include <string>
class Client
{
private: 
	std::string id_;
	std::string firstName_;
	std::string lastName_;
public:
	Client(std::string id, std::string lastname, std::string firstname);
	const std::string& getId() const;
	const std::string& getFirstName() const;
	const std::string& getLastName() const;

	friend std::ostream& operator<<(std::ostream& os, const Client& c);
};

