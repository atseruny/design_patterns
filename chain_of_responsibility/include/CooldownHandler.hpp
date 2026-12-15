#pragma once

#include "SpellHandler.hpp"

class CooldownHandler : public SpellHandler
{
protected:
	bool Check(const SpellRequest& request) const override;
};
