#include <iostream>
#include "AutoFleet.h"
#include "iVehicle.h"
#include "Bus.h"
#include "Personal_Car.h"
#include "Marfa.h"
int main()
{
	AutoFleet& A = AutoFleet::getInstance();

	iVehicle* v0 = new Personal_Car("Masina","Renault Clio",300,90);
	iVehicle* v1 = new Bus("Autobuz","Mercedes","Urban",1500,35);
	iVehicle* v2 = new Marfa("Tir","Volvo",10000);
	v1->changeMode("InterUrban");

	A.add_Flota(v0);
	A.add_Flota(v1);
	A.add_Flota(v2);

	A.StartEngines();
	A.printStatus();

	A.removeFromFlota(64);
	A.removeFromFlota(1);

	A.printStatus();

	AutoFleet::destroyInstance();
	logger::destroyInstance();
	return 0;
}