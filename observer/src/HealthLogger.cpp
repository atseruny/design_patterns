#include "../include/HealthLogger.hpp"

#include <iostream>

void HealthLogger::OnHealthChanged(int newHealth)
{
	std::cout << "Health changed to " << newHealth << '\n';
}
