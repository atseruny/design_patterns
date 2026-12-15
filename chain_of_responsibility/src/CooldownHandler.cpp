#include "../include/CooldownHandler.hpp"

#include <iostream>

bool CooldownHandler::Check(const SpellRequest& request) const
{
	if (!request.cooldownReady)
	{
		std::cout << "Spell is on cooldown\n";
		return false;
	}
	return true;
}
