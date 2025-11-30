#pragma once
#include <string>
class iVehicle
{
public:
	virtual void status() = 0;
	virtual void on() = 0;
	virtual void off() = 0;
	virtual std::string getName() = 0;
	virtual std::string getProducator() = 0;
	virtual std::string getID() = 0;
	virtual void changeMode(std::string mode)=0;
	virtual void descarca() = 0;
};

