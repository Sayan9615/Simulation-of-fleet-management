#pragma once
#include "AVehicle.h"
#include <string>
class Marfa : public AVehicle
{
private:
	int descarcare;
public:
	Marfa();
	Marfa(std::string model,std::string producator,int nrKm);

	void status()override;
	void on()override;
	void off()override;
	std::string getName()override;
	std::string getProducator()override;
	std::string getID()override;
	void changeMode(std::string mode)override;
	void descarca()override;
};

