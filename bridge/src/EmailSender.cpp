#include "../include/EmailSender.hpp"

#include <iostream>

void EmailSender::Send(const std::string& message)
{
	std::cout << "Email: " << message << '\n';
}
