#include "date.h"
#include "Client.h"
#include "room.h"
#include "Hotel.h"
#include "Reservation.h"
#include <iostream>

bool Date::isDate(int month, int day) {
	if ((day < 1) || (day > 31)) return false;
	if ((month < 1) || (month > 12)) return false;
	if ((month == 2) && (day > 28)) return false;
	if (((month == 4) || (month == 6) || (month == 9) || (month == 11)) && (day > 30)) return false;
	return true;
}
int main() {
	//CHAMBRES
	std::deque<Room> rooms;
	for (int i = 0; i < 3;i++)
		rooms.emplace_back(101 + i, "single", 100.0);
	for (int i = 0; i < 5;i++)
		rooms.emplace_back(103 + i, "double", 125.0);
	for (int i = 0; i < 2;i++)
		rooms.emplace_back(109 + i, "suite", 210.0);

	//CLIENTS
	Client c1("cMoraud", "Moraud", "Camille");
	Client c2("lGirard", "Girard", "Lucas");
	Client c3("sLefevre", "Lefevre", "Sarah");
	Client c4("hFontaine", "Fontaine", "Hugo");
	std::deque<Client> clients;
	clients.emplace_back(c1);
	clients.emplace_back(c2);
	clients.emplace_back(c3);
	clients.emplace_back(c4);

	//RECHERCHE CLIENT // "probleme ne sauvgarde pas les clients dans le tableau clients"
	
	std::string Lastname;
	std::cout << "Enter the last name of the client you want to search for: ";
	std::cin >> Lastname;

	bool found = false;
	for (const auto& client : clients) {
		if (client.getLastName() == Lastname) {
			std::cout << client << std::endl;
			found = true;
		}
	}
	if (!found) {
		std::string Firstname;
		std::cout << "unknown client. first name : ";
		std::cin >> Firstname;
		std::string id = "c" + std::to_string(clients.size() + 1);
		clients.push_back(Client(id, Firstname, Lastname));
		std::cout << "New client added: " << clients.back() << std::endl;
		clients.push_back(clients.back());
	}



	//DATE ET NBR DE NUITS:RESERVATION
	int year, month, day, nights;

	while (true) {
		std::cout << "Date d'arrivee (AAAA MM JJ) : ";
		if (std::cin >> year >> month >> day
			&& Date(year, month, day).isDate(month, day))
			break;                       // date valide : on sort
		std::cout << "Date invalide, recommencez.\n";
		std::cin.clear();
		std::cin.ignore(1000, '\n');
	}

	while (true) {
		std::cout << "Nombre de nuits : ";
		if (std::cin >> nights && nights > 0)
			break;
		std::cout << "Nombre invalide, recommencez.\n";
		std::cin.clear();
		std::cin.ignore(1000, '\n');
	}
	Date date(year, month, day);


	//HOTELS
	Hotel h1("H001", "Grand Hotel", "New York", rooms);

	//AFFICHAGE
	//std::cout << h1 << std::endl;
	return 0;
}