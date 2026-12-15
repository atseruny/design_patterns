#include "../include/PlayerHealth.hpp"

#include <algorithm>
#include <stdexcept>

void PlayerHealth::Subscribe(IHealthObserver& observer)
{
	if (std::find(observers.begin(), observers.end(), &observer) == observers.end())
	{
		observers.push_back(&observer);
	}
}

void PlayerHealth::Unsubscribe(IHealthObserver& observer)
{
	observers.erase(std::remove(observers.begin(), observers.end(), &observer),
		observers.end());
}

void PlayerHealth::TakeDamage(int damage)
{
	if (damage < 0)
	{
		throw std::invalid_argument("Damage cannot be negative");
	}
	const int newHealth = std::max(0, health - damage);
	if (health != newHealth)
	{
		health = newHealth;
		Notify();
	}
}

void PlayerHealth::Notify()
{
	for (auto* observer : observers)
	{
		observer->OnHealthChanged(health);
	}
}
