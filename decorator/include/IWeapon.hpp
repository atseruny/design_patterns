#pragma once

// Component: basic weapons and decorators share this interface.
class IWeapon
{
public:
	virtual int GetDamage() const = 0;
	virtual ~IWeapon() = default;
};
