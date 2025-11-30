#include "Marfa.h"
#include "logger.h"
Marfa::Marfa()
{
	this->descarcare = 0;
	this->model = "";
	this->producator = "";
	this->engine = 0;
	this->nrKm = 0;
	this->id = "id" + std::to_string(AVehicle::base);

	AVehicle::base++;
}

Marfa::Marfa(std::string model, std::string producator, int nrKm)
{
	this->descarcare = 0;
	this->model = model;
	this->producator = producator;
	this->nrKm = nrKm;
	this->id = "id" + std::to_string(AVehicle::base);
	this->engine = 0;

	AVehicle::base++;

}

void Marfa::status()
{
	if (this->engine)
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + "(" + std::to_string(this->nrKm) + ")" + " are motorul pornit!");
	else
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + "(" + std::to_string(this->nrKm) + ")" + " are motorul oprit!");

}

void Marfa::on()
{
	this->engine = 1;

	logger::getInstance().write(this->model + " " + this->producator + " " + this->id + " si a pornit motorul!");

}

void Marfa::off()
{
	if (this->engine = 0)
		logger::getInstance().write(this->model + " " + this->producator + " are motorul oprit deja ");
	else
	{
		this->engine = 0;
		logger::getInstance().write(this->model + " " + this->producator + " " + this->id + " si a oprit motorul!");
	}
}

std::string Marfa::getName()
{
	return this->model;
}

std::string Marfa::getProducator()
{
	return this->producator;
}

std::string Marfa::getID()
{
	return this->id;
}

void Marfa::changeMode(std::string mode)
{
	logger::getInstance().write("Camionul nu are alte moduri!");
}

void Marfa::descarca()
{
	if (this->descarcare == 0)
	{
		this->descarcare = 1;
		logger::getInstance().write(this->id + " a inceput descarcarea!");
	}
	else
	{
		logger::getInstance().write(this->id + " nu poate descarca simultan 2 obiective!");
	}
}
