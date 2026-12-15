#include "../include/LightningDecorator.hpp"

int LightningDecorator::GetDamage() const
{
	return WeaponDecorator::GetDamage() + 30;
}
