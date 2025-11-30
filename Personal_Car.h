#pragma once
#include "AVehicle.h"
#include "logger.h"
class Personal_Car:public AVehicle
{
private:
	int speed;
public:
	Personal_Car();
	Personal_Car(std::string model,std::string producator,int nrKm,int speed);

	 void status()override;
	 void on()override;
	 void off()override;
	 std::string getName()override;
	 std::string getProducator()override;
	 std::string getID()override;
	 void changeMode(std::string mode)override;
	 void descarca()override;
};

