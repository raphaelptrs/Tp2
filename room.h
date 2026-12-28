#pragma once
#include <string>
class Room
{
private:
	int number_;
	std::string type_;
	double price_;
public:
	Room(int number, std::string type, double price);
	const int& getNumber() const;
	const std::string& getType() const;
	const double& getPrice() const;
	void changePrice(double price);

//AFFICHAGE
	friend std::ostream& operator<<(std::ostream& os, const Room& r	);
};


