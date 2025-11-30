#include "Bus.h"

Bus::Bus()
{
	this->engine = 0;
	this->producator ="";
	this->mode = "";
	this->id ="id"+std::to_string(AVehicle::base);
	this->nrKm = -1;
	this->nr_pasageri = 0;
	this->model = "";

	AVehicle::base++;
}

Bus::Bus(std::string model, std::string producator, std::string mode, int nrKm, int nr_pasageri)
{
	this->engine = 0;
	this->producator =producator;
	this->mode =mode;
	this->id = "id" + std::to_string(AVehicle::base);
	this->nrKm = nrKm;
	this->nr_pasageri = nr_pasageri;
	this->model = model;

	AVehicle::base++;
}

void Bus::status()
{
	if (this->engine)
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + "(" + std::to_string(this->nrKm) + ")" + " are motorul pornit!");
	else
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + "(" + std::to_string(this->nrKm) + ")" + " are motorul oprit!");

}

void Bus::on()
{
	this->engine = 1;

	logger::getInstance().write(this->model + " " + this->producator + " " + this->id + " si a pornit motorul!");

}

void Bus::off()
{
	if (this->engine = 0)
		logger::getInstance().write(this->model + " " + this->producator + " are motorul oprit deja ");
	else
	{
		this->engine = 0;
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + " si a oprit motorul!");
	}
}

std::string Bus::getName()
{
	return this->mode;
}

std::string Bus::getProducator()
{
	return this->producator;
}

std::string Bus::getID()
{
	return this->id;
}

void Bus::changeMode(std::string mode)
{
	this->mode = mode;
	logger::getInstance().write(this->id + " a activat modul " + this->mode);
}

void Bus::descarca()
{
	logger::getInstance().write("Autobuzul nu are de descarcat marfa!");
}


