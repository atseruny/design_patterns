#include "include/FireDecorator.hpp"
#include "include/LightningDecorator.hpp"
#include "include/Sword.hpp"

#include <iostream>
#include <memory>
#include <utility>

int main()
{
	std::unique_ptr<IWeapon> weapon = std::make_unique<Sword>();
	std::cout << "Sword damage: " << weapon->GetDamage() << '\n';

	weapon = std::make_unique<FireDecorator>(std::move(weapon));
	std::cout << "Fire sword damage: " << weapon->GetDamage() << '\n';

	weapon = std::make_unique<LightningDecorator>(std::move(weapon));
	std::cout << "Fire + lightning sword damage: " << weapon->GetDamage() << '\n';
}
