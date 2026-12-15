#pragma once

#include "IWeapon.hpp"

class Sword : public IWeapon
{
public:
	int GetDamage() const override;
};
