#include "include/CooldownHandler.hpp"
#include "include/ManaHandler.hpp"
#include "include/RangeHandler.hpp"

#include <iostream>

void TryCast(const SpellHandler& chain, const SpellRequest& request)
{
	if (chain.Handle(request))
	{
		std::cout << "Spell cast successfully\n";
	}
}

int main()
{
	ManaHandler manaHandler;
	CooldownHandler cooldownHandler;
	RangeHandler rangeHandler;

	manaHandler.SetNext(cooldownHandler);
	cooldownHandler.SetNext(rangeHandler);

	std::cout << "All checks pass:\n";
	TryCast(manaHandler, SpellRequest{100, 30, true, true});

	std::cout << "All checks fail (stops at mana):\n";
	TryCast(manaHandler, SpellRequest{10, 30, false, false});

	std::cout << "Mana passes (stops at cooldown):\n";
	TryCast(manaHandler, SpellRequest{100, 30, false, false});

	std::cout << "Mana and cooldown pass (stops at range):\n";
	TryCast(manaHandler, SpellRequest{100, 30, true, false});
}
