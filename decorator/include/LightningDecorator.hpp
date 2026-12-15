#pragma once

#include "WeaponDecorator.hpp"

class LightningDecorator : public WeaponDecorator
{
public:
	using WeaponDecorator::WeaponDecorator;
	int GetDamage() const override;
};
