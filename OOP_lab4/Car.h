#pragma once
#include <string>
#include "Vehicle.h"

class Car : public Vehicle {
private:
	std::string model;
public:
	Car(const std::string& b, int y, const std::string& m);
	~Car();
	void start() const;
	void showDetails() const;
};