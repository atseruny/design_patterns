#include "../include/HealthBar.hpp"

#include <iostream>

void HealthBar::OnHealthChanged(int newHealth)
{
	std::cout << "UI Health: " << newHealth << '\n';
}
