#pragma once
#include "date.h"
#include "room.h"
#include "Client.h"
#include "Hotel.h"
#include <iostream>
#include <deque>

class Reservation
{
private:
	Date startDate_;
	
	int nbrOfNights_;
	Hotel hotel_;
	Room roomID_;
	Client client_;
	
public:
	Reservation(Date startDate,  int nbrOfNights,Hotel hotel, Room roomID, Client client);
	const Date& getDate() const;
	void changeDate(const Date& newDate);
	int getNbrOfNights() const;
	void changeNbrOfNights(int newNbrOfNights);
	const std::string& getHotelId() const;
	int getRoomId() const;
	const std::string& getClientId() const;
	double getTotalPrice() const ;
	double TotalPrice(double TotalPrice,int nbrOfNights) const;




	//AFFICHAGE
	friend std::ostream& operator<<(std::ostream& os, const Reservation& re);

};

