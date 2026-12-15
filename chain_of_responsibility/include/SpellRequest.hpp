#pragma once

struct SpellRequest
{
	int mana;
	int manaCost;
	bool cooldownReady;
	bool targetInRange;
};
