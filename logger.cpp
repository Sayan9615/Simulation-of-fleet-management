#include "logger.h"
#include <ios>
#include <iostream>

logger* logger::instance = nullptr;

logger::logger()
{
	file.open("log.txt", std::ios::app);
	
	if (!file.is_open())
		std::cout << "File err!\n";
}

logger::~logger()
{
	if (file.is_open())
		file.close();
}

logger& logger::getInstance()
{
	if (instance == nullptr)
		instance = new logger();
	
	return *instance;
}

void logger::destroyInstance()
{
	if (instance != nullptr)
		delete instance;

}

void logger::write(std::string msg)
{
	file << msg << "\n";
}





