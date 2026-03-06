#include <iostream>
#include "Motorcycle.h"

Motorcycle::Motorcycle(const std::string& b, int y, const std::string& t) : Vehicle(b, y), type(t) {}

Motorcycle::~Motorcycle() {
	std::cout << "Destroying motorcycle" << std::endl;
}

void Motorcycle::start() const {
	std::cout << "Starting motorcycle" << std::endl;
}

void Motorcycle::showDetails() const {
	std::cout << "Motorcycle";
	Vehicle::showDetails();
	std::cout << "    Type: " << this->type << std::endl;
	std::cout << std::endl;
}	