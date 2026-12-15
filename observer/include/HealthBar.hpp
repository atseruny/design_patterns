#pragma once

#include "IHealthObserver.hpp"

class HealthBar : public IHealthObserver
{
public:
	void OnHealthChanged(int newHealth) override;
};
