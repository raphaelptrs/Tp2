#include "date.h"
#include "Client.h"
#include "room.h"
#include "Hotel.h"
#include "Reservation.h"


#include<iostream>

int main() {
	Date d1(2024, 1, 15);
	Date d2(2024, 1, 20);
	Client c1("rpeters", "peters", "raphael");
	Room r1(101, "single", 100.0);
	Room r2(102, "double", 250);
	std::deque <Room> rooms;
	rooms.emplace_back(r1,r2);
	Hotel h1("H001", "Grand Hotel", "New York", rooms);
	Reservation res1(d1, 1, h1, r1, c1);


	std::cout << res1.getTotalPrice();
	res1.changeDate(d2);
	res1.changeNbrOfNights(6);
	std::cout << res1 << std::endl;
	
	
	r1.changePrice(120.0);
	h1.addRoom(r2);
	h1.addRoom(r1);
	h1.removeRoom(r1);
	std::cout << h1<< std::endl;
	std::cout << "Room number: " << r1.getNumber() << "; Room type: " << r1.getType() << "; price :" << r1.getPrice() << "$" << std::endl;
	std::cout << c1.getId() << " " << c1.getFirstName() << " " << c1.getLastName() << std::endl;
	std::cout << "Hello, world!" << std::endl;
	
	return 0;
}