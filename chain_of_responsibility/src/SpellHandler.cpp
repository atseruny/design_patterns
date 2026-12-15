#include "../include/SpellHandler.hpp"

void SpellHandler::SetNext(SpellHandler& handler)
{
	next = &handler;
}

bool SpellHandler::Handle(const SpellRequest& request) const
{
	if (!Check(request))
	{
		return false;
	}
	if (next)
	{
		return next->Handle(request);
	}
	return true;
}
