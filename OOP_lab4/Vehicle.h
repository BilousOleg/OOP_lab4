#pragma once
#include <string>

class Vehicle {
protected:
	std::string brand;
	int year;
public:
	Vehicle(const std::string& b, int y);
	~Vehicle();
	void start() const;
	void showDetails() const;
};