#include <iostream>
#include "Vehicle.h"

Vehicle::Vehicle(const std::string& b, int y) : brand(b), year(y) {}

Vehicle::~Vehicle() {
	std::cout << "Destroying vehicle" << std::endl;
}

void Vehicle::start() const {
	std::cout << "Starting vehicle" << std::endl;
}

void Vehicle::showDetails() const {
	std::cout << " details: " << std::endl;
	std::cout << "    Brand: " << this->brand << std::endl;
	std::cout << "    Year of constructing: " << this->year << std::endl;
}
