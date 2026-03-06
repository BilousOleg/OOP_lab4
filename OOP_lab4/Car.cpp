#include <iostream>
#include "Car.h"

Car::Car(const std::string& b, int y, const std::string& m) : Vehicle(b, y), model(m) {}

Car::~Car() {
	std::cout << "Destroying car" << std::endl;
}

void Car::start() const {
	std::cout << "Starting car" << std::endl;
}

void Car::showDetails() const {
	std::cout << "Car";
	Vehicle::showDetails();
	std::cout << "    Model: " << this->model << std::endl;
	std::cout << std::endl;
}