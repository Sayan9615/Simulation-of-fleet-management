#pragma once
#include "logger.h"
#include <iostream>
#include "iVehicle.h"
#include <vector>
class AutoFleet
{
private:
	AutoFleet(){}
	AutoFleet(const AutoFleet& other) = delete;
	~AutoFleet(){}

	std::vector<iVehicle*> flota;
	static AutoFleet* instance;
public:
	static AutoFleet& getInstance();
	static void destroyInstance();
	void add_Flota(iVehicle* v);
	void StartEngines();
	void printStatus();
	void removeFromFlota(int index);


};

