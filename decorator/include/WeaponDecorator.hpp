#pragma once

#include "IWeapon.hpp"

#include <memory>

// Owns one component, which can itself be another decorator.
class WeaponDecorator : public IWeapon
{
public:
	explicit WeaponDecorator(std::unique_ptr<IWeapon> weapon);
	int GetDamage() const override;

protected:
	std::unique_ptr<IWeapon> weapon;
};
