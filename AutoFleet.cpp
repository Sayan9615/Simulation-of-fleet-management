#include "AutoFleet.h"

AutoFleet* AutoFleet::instance = nullptr;

AutoFleet& AutoFleet::getInstance()
{
    if (instance == nullptr)
        instance = new AutoFleet();
    return  *instance;
}

void AutoFleet::destroyInstance()
{
    if (instance != nullptr)
        delete instance;

}

void AutoFleet::add_Flota(iVehicle *v)
{
    this->flota.push_back(v);
    logger::getInstance().write(v->getName() + " " + v->getProducator() + " " + v->getID() + " a fost adaugata in flota!");
    
}

void AutoFleet::StartEngines()
{
    for (size_t i = 0; i < this->flota.size(); i++)
    {
        this->flota[i]->on();
    }
}

void AutoFleet::printStatus()
{
    for (size_t i = 0; i < this->flota.size(); i++)
    {
        this->flota[i]->status();
    }
}

void AutoFleet::removeFromFlota(int index)
{
    if (index > this->flota.size())
    {
        logger::getInstance().write("Autovehiculul cautat nu exista in flota!");
    }
    else
    {
        logger::getInstance().write(this->flota[index]->getID() + " a fost exclus din flota!");
        this->flota.erase(this->flota.begin() + index);
    }
}

