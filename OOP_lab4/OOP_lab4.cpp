#include <iostream>
#include <string>
#include "Vehicle.h"
#include "Car.h"
#include "Motorcycle.h"

int main() 
{
	Car car1("Ford", 2014, "Ranger");
	Motorcycle moto1("Kawasaki", 2020, "Ninja");

	car1.start();
	moto1.start();

	car1.showDetails();
	moto1.showDetails();
}