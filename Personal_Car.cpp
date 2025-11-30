#include "Personal_Car.h"

Personal_Car::Personal_Car()
{
	this->id = "Id" + std::to_string(this->base);
	this->model = "";
	this->producator = "";
	this->nrKm =-1;
	this->speed = -1;
	this->engine = 0;

	AVehicle::base++;
}

Personal_Car::Personal_Car(std::string model, std::string producator, int nrKm,int speed)
{
	this->id = "Id" + std::to_string(this->base);
	this->model = model;
	this->producator = producator;
	this->nrKm = nrKm;
	this->speed = speed;
	this->engine = 0;

	AVehicle::base++;
}

void Personal_Car::status()
{
	if (this->engine)
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id+"("+std::to_string(this->nrKm)+")" + " are motorul pornit!");
	else
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + "(" + std::to_string(this->nrKm) + ")" + " are motorul oprit!");
}

void Personal_Car::on()
{

	this->engine = 1;
	
	logger::getInstance().write(this->model + " " + this->producator + " " + this->id + " si a pornit motorul!");
}

void Personal_Car::off()
{
	if (this->engine = 0)
		logger::getInstance().write(this->model + " " + this->producator + " are motorul oprit deja ");
	else
	{
	  this->engine = 0;
	  logger::getInstance().write(this->model + " " + this->producator + " " + this->id + " si a oprit motorul!");
	}
}

std::string Personal_Car::getName()
{
	return this->model;
}

std::string Personal_Car::getProducator()
{
	return this->producator;
}

std::string Personal_Car::getID()
{
	return this->id;
}

void Personal_Car::changeMode(std::string mode)
{
	logger::getInstance().write("Masina nu are alte moduri!");
}

void Personal_Car::descarca()
{
	logger::getInstance().write("Masina nu are marfa de descarcat!");
}
