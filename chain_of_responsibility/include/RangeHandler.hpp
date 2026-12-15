#pragma once

#include "SpellHandler.hpp"

class RangeHandler : public SpellHandler
{
protected:
	bool Check(const SpellRequest& request) const override;
};
