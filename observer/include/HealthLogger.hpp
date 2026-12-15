#pragma once

#include "IHealthObserver.hpp"

class HealthLogger : public IHealthObserver
{
public:
	void OnHealthChanged(int newHealth) override;
};
