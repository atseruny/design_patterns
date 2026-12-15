#include "../include/RangeHandler.hpp"

#include <iostream>

bool RangeHandler::Check(const SpellRequest& request) const
{
	if (!request.targetInRange)
	{
		std::cout << "Target is out of range\n";
		return false;
	}
	return true;
}
