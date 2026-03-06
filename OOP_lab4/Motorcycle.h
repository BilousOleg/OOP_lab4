#pragma once
#include <string>
#include "Vehicle.h"

class Motorcycle : public Vehicle {
private:
	std::string type;
public:
	Motorcycle(const std::string& b, int y, const std::string& t);
	~Motorcycle();
	void start() const;
	void showDetails() const;
};