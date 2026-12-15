#include "../include/WeaponDecorator.hpp"

#include <stdexcept>
#include <utility>

WeaponDecorator::WeaponDecorator(std::unique_ptr<IWeapon> weapon)
	: weapon(std::move(weapon))
{
	if (!this->weapon)
	{
		throw std::invalid_argument("Cannot decorate a null weapon");
	}
}

int WeaponDecorator::GetDamage() const
{
	return weapon->GetDamage();
}
