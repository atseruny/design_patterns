#include "../include/ManaHandler.hpp"

#include <iostream>

bool ManaHandler::Check(const SpellRequest& request) const
{
	if (request.mana < request.manaCost)
	{
		std::cout << "Not enough mana\n";
		return false;
	}
	return true;
}
