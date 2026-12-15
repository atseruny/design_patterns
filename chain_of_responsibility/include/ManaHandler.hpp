#pragma once

#include "SpellHandler.hpp"

class ManaHandler : public SpellHandler
{
protected:
	bool Check(const SpellRequest& request) const override;
};
