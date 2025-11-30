#pragma once
#include "AVehicle.h"
#include "logger.h"
class Bus :public AVehicle
{
private:
	std::string mode;
	int nr_pasageri;
public:
	Bus();
	Bus(std::string model,std::string producator,std::string mode,int nrKm,int nr_pasageri);


	void status()override;
	void on()override;
	void off()override;
	std::string getName()override;
	std::string getProducator()override;
	std::string getID()override;
	void changeMode(std::string mode)override;
	void descarca()override;
};

