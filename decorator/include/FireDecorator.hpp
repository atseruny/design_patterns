#pragma once

#include "WeaponDecorator.hpp"

class FireDecorator : public WeaponDecorator
{
public:
	using WeaponDecorator::WeaponDecorator;
	int GetDamage() const override;
};
