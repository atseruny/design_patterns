#pragma once

class IHealthObserver
{
public:
	virtual void OnHealthChanged(int newHealth) = 0;
	virtual ~IHealthObserver() = default;
};
