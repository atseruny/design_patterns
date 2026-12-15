#include "include/HealthBar.hpp"
#include "include/HealthLogger.hpp"
#include "include/PlayerHealth.hpp"

#include <iostream>

int main()
{
	HealthBar healthBar;
	HealthLogger logger;
	PlayerHealth playerHealth;

	playerHealth.Subscribe(healthBar);
	playerHealth.Subscribe(logger);
	std::cout << "Both observers subscribed:\n";
	playerHealth.TakeDamage(20);

	playerHealth.Unsubscribe(logger);
	std::cout << "After unsubscribing the logger:\n";
	playerHealth.TakeDamage(30);

	playerHealth.Unsubscribe(healthBar);
}
