#pragma once

#include "IHealthObserver.hpp"

#include <vector>

// Publisher: observers are non-owning and must unsubscribe before destruction.
// Callbacks run synchronously and must not change subscriptions or health.
class PlayerHealth
{
public:
	void Subscribe(IHealthObserver& observer);
	void Unsubscribe(IHealthObserver& observer);
	void TakeDamage(int damage);

private:
	void Notify();

	int health = 100;
	std::vector<IHealthObserver*> observers;
};
