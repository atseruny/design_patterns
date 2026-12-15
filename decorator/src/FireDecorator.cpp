#include "../include/FireDecorator.hpp"

int FireDecorator::GetDamage() const
{
	return WeaponDecorator::GetDamage() + 20;
}
