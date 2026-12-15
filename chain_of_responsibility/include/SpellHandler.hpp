#pragma once

#include "SpellRequest.hpp"

// Validation pipeline: every check must pass; a rejection stops the chain.
// Links are non-owning. Keep handlers alive and do not create cycles.
class SpellHandler
{
public:
	void SetNext(SpellHandler& handler);
	bool Handle(const SpellRequest& request) const;
	virtual ~SpellHandler() = default;

protected:
	virtual bool Check(const SpellRequest& request) const = 0;

private:
	SpellHandler* next = nullptr;
};
