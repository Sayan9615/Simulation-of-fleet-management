#pragma once
#include <fstream>
#include <string>
class logger
{
private:
	logger();
	~logger();
	logger(const logger& l) = delete;

	static logger* instance;
	std::ofstream file;

public:
	
	static logger& getInstance();
	static void destroyInstance();
	void write(std::string msg);


};

