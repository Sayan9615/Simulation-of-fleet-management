#pragma once
#include "iVehicle.h"
#include <iostream>
#include <string>
class AVehicle: public iVehicle
{
protected:
	static int base;
	std::string id;
	int nrKm;
	std::string producator;
	std::string model;
	int engine;

};

