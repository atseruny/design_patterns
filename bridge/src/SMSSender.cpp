#include "../include/SMSSender.hpp"

#include <iostream>

void SMSSender::Send(const std::string& message)
{
	std::cout << "SMS: " << message << '\n';
}
