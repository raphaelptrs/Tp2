#include "Reservation.h"
#include "date.h"
#include "room.h"
#include "Client.h"
#include "Hotel.h"
#include <iostream>

Reservation::Reservation(Date startDate, int nbrOfNights, Hotel hotel, Room roomID, Client client)
	: startDate_(startDate), nbrOfNights_(nbrOfNights), hotel_(hotel), roomID_(roomID), client_(client)
{
	if (nbrOfNights < 1) { 
		std::cout << "valeur incorrect";
		throw std::invalid_argument("Invalid number of night: " + std::to_string(nbrOfNights));
		
	}
}

const Date& Reservation::getDate() const {
	return this->startDate_;
}

void Reservation::changeDate(const Date& newDate) {
	startDate_ = newDate;
}

int Reservation::getNbrOfNights() const {
	return this->nbrOfNights_;
}

void Reservation::changeNbrOfNights(int newNbrOfNights) {
	nbrOfNights_ = newNbrOfNights;
}

const std::string& Reservation::getHotelId() const{
	return hotel_.getId();
}
int Reservation::getRoomId() const{
	return roomID_.getNumber();
}
const std::string& Reservation::getClientId() const{
	return client_.getId();
}

double Reservation::TotalPrice(double TotalPrice, int nbrOfNights) const{
	return TotalPrice * nbrOfNights;
}
double Reservation::getTotalPrice() const {	 
	return TotalPrice(roomID_.getPrice(), nbrOfNights_);
}





//AFFICHAGE
std::ostream& operator<<(std::ostream& os, const Reservation& re) {
	os << "Reservation Details: " << std::endl;
	os << "Start Date: " << re.getDate() << std::endl;
	os << "Nights: " << re.getNbrOfNights() << std::endl;
	os << "Hotel: " << re.getHotelId() << std::endl;
	os << "Room: " << re.getRoomId() << std::endl;
	os << "Client: " << re.getClientId() << std::endl;
	os << "Total Price: " << re.getTotalPrice() << std::endl;
	return os;
}

